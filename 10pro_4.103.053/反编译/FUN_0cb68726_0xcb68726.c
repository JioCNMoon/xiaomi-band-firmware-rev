// FUN_0cb68726 @ 0xcb68726  (thumb)

void FUN_0cb68726(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  short sVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 unaff_r5;
  undefined2 *puVar7;
  undefined4 unaff_r6;
  uint uVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  bool bVar9;
  
  uVar8 = 0xff;
  iVar6 = param_2 + (param_4 - 1U & 0xff) * 4;
  do {
    iVar2 = FUN_0cb6f050(param_1,*(undefined2 *)(iVar6 + 2));
    if (iVar2 != 0) {
      cVar1 = *(char *)(iVar2 + 0xc);
      if (*(ushort *)(iVar2 + 0x10) < *(ushort *)(iVar6 + 4)) {
        sVar5 = 0;
      }
      else {
        sVar5 = *(ushort *)(iVar2 + 0x10) - *(ushort *)(iVar6 + 4);
      }
      *(short *)(iVar2 + 0x10) = sVar5;
      if (cVar1 == '\x01') {
        uVar8 = *(uint *)(param_1 + 0x8c) & 2;
      }
      else {
        if (1 < (byte)(cVar1 + 0x3eU)) goto LAB_0cb68758;
        if (cVar1 == -0x3d) {
          uVar8 = 3;
        }
        else {
          uVar8 = ((*(uint *)(param_1 + 0x8c) ^ 0x1000) << 0x13) >> 0x1f;
        }
      }
      iVar2 = param_1 + uVar8 * 2;
      *(short *)(iVar2 + 0xa6) = *(short *)(iVar2 + 0xa6) + *(short *)(iVar6 + 4);
    }
LAB_0cb68758:
    bVar9 = iVar6 == param_2;
    iVar6 = iVar6 + -4;
    if (bVar9) {
      if (uVar8 == 0xff) {
        return;
      }
      do {
        puVar3 = (undefined4 *)FUN_0cb5fca8(param_1 + (uVar8 + 3) * 8);
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
        puVar7 = (undefined2 *)*puVar3;
        FUN_0cbb5f4c(puVar3 + -2);
        if (puVar7 == (undefined2 *)0x0) {
          return;
        }
        for (piVar4 = *(int **)(*piRam2014f51c + 0x10); piVar4 != (int *)0x0;
            piVar4 = (int *)piVar4[-2]) {
          if ((param_1 == *piVar4) && ((short)piVar4[2] == puVar7[2])) {
            iVar6 = FUN_0cb6e9d0(param_1,piVar4,puVar7,uVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                                 unaff_r8);
            goto LAB_0cb6f880;
          }
        }
        iVar6 = 1;
        puVar7[1] = *puVar7;
LAB_0cb6f880:
        iVar2 = FUN_0cb6ed10(param_1,puVar7,iVar6,uVar8);
        if (iVar2 != 0) {
          return;
        }
        if (iVar6 == 0) {
          return;
        }
      } while( true );
    }
  } while( true );
}


