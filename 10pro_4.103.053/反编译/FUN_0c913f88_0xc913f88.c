// FUN_0c913f88 @ 0xc913f88  (thumb)

undefined4 FUN_0c913f88(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  int *apiStack_2c [2];
  
  uStack_44 = (uint)param_5;
  if (param_4 < 0x1001) {
    uStack_40 = param_3;
    iStack_34 = param_2;
    if (cRam2011aa40 == '\0') {
      cRam2011aa40 = '\x01';
      piRam2011aa48 = (int *)FUN_0c913344(0x80);
    }
    if (piRam2011aa48 != (int *)0x0) {
      iVar1 = func_0x0c5975d8(param_1);
      iVar2 = func_0x0c5975d8(iStack_34);
      iVar5 = iVar1 + 1 + iVar2;
      if (iVar5 + 1 < 0x101) {
        iVar5 = -(iVar5 + 8U & 0xfffffff8);
        puStack_38 = (undefined1 *)((uint)(auStack_48 + iVar5) >> 3);
        func_0x0c595e30(auStack_48 + iVar5,param_1,iVar1);
        *(undefined1 *)(iVar1 + (int)puStack_38 * 8) = 0x3a;
        func_0x0c595e30(auStack_48 + iVar1 + 1 + iVar5,iStack_34,iVar2 + 1);
        apiStack_2c[0] = (int *)0x0;
        iVar1 = FUN_0c913564(piRam2011aa48,auStack_48 + iVar5,apiStack_2c);
        piVar3 = apiStack_2c[0];
        uVar9 = uRam2011aa44;
        uStack_3c = param_1;
        puVar7 = auStack_48 + iVar5;
        if (iVar1 == 0) {
          iVar1 = FUN_0ca57fd4(param_4);
          if (iVar1 != 0) {
            uRam2011aa44 = uRam2011aa44 - piVar3[1];
            FUN_0ca57f88(*piVar3);
            *piVar3 = iVar1;
            func_0x0c595e30(iVar1,uStack_40,param_4);
            uRam2011aa44 = uRam2011aa44 + param_4;
            piVar3[1] = param_4;
            ExclusiveAccess(0x2011aa54);
            iRam2011aa54 = iRam2011aa54 + 1;
            DataMemoryBarrier(0x1b);
            piVar3[2] = iRam2011aa54;
            if (uStack_44 != 0) {
              *(undefined1 *)(piVar3 + 3) = 1;
            }
            return 0;
          }
        }
        else {
          while (puStack_38 = puVar7, puVar7 = puStack_38, uVar8 = uStack_3c,
                0x8000 < param_4 + uVar9) {
            if (piRam2011aa48 == (int *)0x0) {
              return 0xffffffff;
            }
            if (*piRam2011aa48 == 0) {
              return 0xffffffff;
            }
            puVar6 = (undefined4 *)0x0;
            uVar10 = 0xffffffff;
            iVar1 = 0;
            iVar2 = 0;
            piVar3 = piRam2011aa48;
            do {
              piVar3 = piVar3 + 1;
              for (iVar5 = *piVar3; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x10)) {
                puVar4 = *(undefined4 **)(iVar5 + 0xc);
                if (((puVar4 != (undefined4 *)0x0) && (*(char *)(puVar4 + 3) == '\0')) &&
                   ((uint)puVar4[2] < uVar10)) {
                  iVar1 = *(int *)(iVar5 + 4);
                  puVar6 = puVar4;
                  uVar10 = puVar4[2];
                }
                iStack_34 = iVar2;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 != *piRam2011aa48);
            if (iVar1 == 0) {
              return 0xffffffff;
            }
            if (puVar6 == (undefined4 *)0x0) {
              return 0xffffffff;
            }
            FUN_0c9134b0();
            puVar7 = puStack_38;
            uVar8 = uStack_3c;
            if (uRam2011aa44 < (uint)puVar6[1]) {
              uRam2011aa44 = 0;
              FUN_0ca57f88(*puVar6);
              FUN_0ca57f88(puVar6[4]);
              FUN_0ca57f88(puVar6);
              break;
            }
            uVar10 = uRam2011aa44 - puVar6[1];
            uRam2011aa44 = uVar10;
            FUN_0ca57f88(*puVar6);
            FUN_0ca57f88(puVar6[4]);
            FUN_0ca57f88(puVar6);
            bVar11 = uVar10 == uVar9;
            uVar9 = uVar10;
            puVar7 = puStack_38;
            if (bVar11) {
              return 0xffffffff;
            }
          }
          piVar3 = (int *)FUN_0ca58054(0x14);
          if (piVar3 != (int *)0x0) {
            iVar1 = FUN_0ca57fd4(param_4);
            *piVar3 = iVar1;
            if (iVar1 != 0) {
              func_0x0c595e30(iVar1,uStack_40,param_4);
              piVar3[1] = param_4;
              *(char *)(piVar3 + 3) = (char)uStack_44;
              ExclusiveAccess(0x2011aa54);
              iRam2011aa54 = iRam2011aa54 + 1;
              DataMemoryBarrier(0x1b);
              piVar3[2] = iRam2011aa54;
              iVar1 = FUN_0ca4e878(uVar8);
              piVar3[4] = iVar1;
              if (iVar1 != 0) {
                FUN_0c9133c4(piRam2011aa48,puVar7,piVar3);
                uRam2011aa44 = uRam2011aa44 + param_4;
                return 0;
              }
              FUN_0ca57f88(*piVar3);
            }
            FUN_0ca57f88(piVar3);
          }
        }
      }
    }
  }
  return 0xffffffff;
}


