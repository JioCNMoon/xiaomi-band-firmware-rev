// FUN_0cb8a84c @ 0xcb8a84c  (thumb)

void FUN_0cb8a84c(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined1 uVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_28;
  undefined2 uStack_24;
  byte bStack_22;
  undefined1 uStack_21;
  
  iVar2 = iRam2014f988;
  switch(param_2) {
  case 4:
    if (*param_3 != 0) {
      UNRECOVERED_JUMPTABLE_00 = pcRam2014f808;
      if (pcRam2014f808 == (code *)0x0) {
        return;
      }
      goto LAB_0cb8a98c;
    }
    goto joined_r0x0cb8a9b2;
  case 0x10:
    if (pcRam2014f810 != (code *)0x0) {
      puVar4 = (undefined4 *)FUN_0cb892ac(param_3 + 5);
      if (puVar4 == (undefined4 *)0x0) {
        uStack_28 = *(undefined4 *)(param_3 + 5);
        uStack_24 = *(undefined2 *)(param_3 + 9);
        bVar1 = param_3[0xb];
      }
      else {
        uStack_28 = *puVar4;
        uStack_24 = *(undefined2 *)(puVar4 + 1);
        bVar1 = *(byte *)((int)puVar4 + 6);
      }
      (*pcRam2014f810)(param_1,*(undefined2 *)(param_3 + 2),&uStack_28,bVar1);
      return;
    }
joined_r0x0cb8a9b2:
    UNRECOVERED_JUMPTABLE_00 = pcRam2014f80c;
    if (pcRam2014f80c != (code *)0x0) {
LAB_0cb8a98c:
                    /* WARNING: Could not recover jumptable at 0x0cb8a996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1);
      return;
    }
    break;
  case 0x15:
    if (*param_3 == 0) {
      UNRECOVERED_JUMPTABLE_00 = pcRam2014f894;
      if (pcRam2014f894 != (code *)0x0) goto LAB_0cb8a976;
    }
    else {
      UNRECOVERED_JUMPTABLE_00 = pcRam2014f890;
      if (pcRam2014f890 != (code *)0x0) {
LAB_0cb8a976:
                    /* WARNING: Could not recover jumptable at 0x0cb8a97e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)();
        return;
      }
    }
    break;
  case 0x16:
    if (iRam2014f988 != 0) {
      iVar3 = FUN_0cb735e0(iRam2014f988,0,6);
      if ((iVar3 == 0) && (iVar3 = FUN_0ca4ed90(iVar2,param_3 + 3,6), iVar3 != 0)) {
        return;
      }
      uVar10 = (uint)*(byte *)(iVar2 + 6);
      if (uVar10 != 0) {
        uVar8 = (uint)param_3[0x17];
        if (uVar8 == 0) {
          return;
        }
        if (uVar8 < uVar10) {
          return;
        }
        if ((int)(uVar8 - uVar10) < 0) {
          return;
        }
        uVar11 = 0;
        do {
          pbVar6 = param_3 + uVar11 + 0x17;
          pbVar9 = (byte *)(iVar2 + 6);
          while( true ) {
            pbVar9 = pbVar9 + 1;
            pbVar6 = pbVar6 + 1;
            if (*pbVar6 != *pbVar9) break;
            if ((byte *)(iVar2 + 7 + (uVar10 - 1 & 0xffff)) == pbVar9) goto LAB_0cb8a8d0;
          }
          uVar11 = uVar11 + 1;
          if ((int)(uVar8 - uVar10) < (int)(uVar11 & 0xffff)) {
            return;
          }
        } while( true );
      }
    }
LAB_0cb8a8d0:
    uStack_28 = *(undefined4 *)(param_3 + 3);
    uStack_24 = *(undefined2 *)(param_3 + 7);
    bStack_22 = param_3[2];
    uStack_21 = 1;
    puVar4 = (undefined4 *)FUN_0cb892ac(&uStack_28);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_0cb8797c(&uStack_28);
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar4[2] = puVar4[2] | 0x100;
    }
    if (pcRam2014f804 != (code *)0x0) {
      puVar5 = (undefined4 *)FUN_0cbb5f3c(param_3[0x17] + 0xc);
      *puVar5 = *puVar4;
      *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar4 + 1);
      bVar1 = *(byte *)((int)puVar4 + 7);
      if (*(char *)((int)puVar4 + 7) < '\0') {
        if ((bVar1 & 2) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 2;
        }
      }
      else if (bVar1 == 2) {
        uVar7 = 0;
      }
      else if (bVar1 == 3) {
        uVar7 = 2;
      }
      else {
        uVar7 = 1;
      }
      *(undefined1 *)((int)puVar5 + 6) = uVar7;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)((int)puVar4 + 6);
      *(byte *)((int)puVar5 + 7) = param_3[0xd];
      uVar10 = *param_3 - 0x12 & 0xff;
      if (uVar10 < 10) {
        uVar7 = *(undefined1 *)(uVar10 + 0x2ce9d548);
      }
      else {
        uVar7 = 3;
      }
      *(undefined1 *)((int)puVar5 + 9) = uVar7;
      bVar1 = param_3[0x17];
      *(byte *)((int)puVar5 + 10) = bVar1;
      if (bVar1 != 0) {
        func_0x0cbbb388((int)puVar5 + 0xb,param_3 + 0x18);
      }
      (*pcRam2014f804)(puVar5);
      FUN_0cbb5f4c(puVar5);
    }
  }
  return;
}


