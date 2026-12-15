// FUN_0c14b17c @ 0xc14b17c  (thumb)

int * FUN_0c14b17c(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  int iStack_44;
  int iStack_40;
  char cStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  
  FUN_0c17a1f8(param_2,0,0xc);
  cVar2 = *(char *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0xc);
  if (cVar2 == '\0') {
    if (*(int *)(iVar8 + 0x10) == 0) {
      return (int *)0x0;
    }
    iStack_44 = FUN_0c1719c8();
    piVar3 = (int *)FUN_0c175b60(0x20101440);
joined_r0x0c14b27c:
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    iStack_44 = FUN_0c1719c8();
    if (iStack_44 == 0) {
      if (cVar2 != '\x01') goto LAB_0c14b272;
    }
    else {
      if (cVar2 != '\x01') {
LAB_0c14b272:
        piVar3 = (int *)FUN_0c175b60(0x20101440);
        goto joined_r0x0c14b27c;
      }
      iStack_40 = iVar8;
      cStack_3c = cVar2;
      iVar4 = FUN_0c171b4c(uRam2010145c,&iStack_40,0);
      if (iVar4 != 0) {
        iVar8 = FUN_0c171ddc();
        uVar5 = *(undefined4 *)(iVar8 + 0xc);
        uVar6 = *(undefined4 *)(iVar8 + 0x10);
        *param_2 = *(undefined4 *)(iVar8 + 8);
        param_2[1] = uVar5;
        param_2[2] = uVar6;
        piVar3 = *(int **)(iVar8 + 0x14);
        FUN_0c171b68(uRam2010145c,iVar4,0);
        return piVar3;
      }
    }
    iVar4 = FUN_0c174da0(param_1 + 0x14,iVar8,2);
    if (iVar4 != 0) {
      FUN_0c175ce8(3,0x2cbdb0bc,0x1b4,0x2cd815d0,0x2cbdb0f8,iVar4);
      return (int *)0x0;
    }
    piVar3 = (int *)FUN_0c175b60(0x20101440);
    if (piVar3 == (int *)0x0) goto LAB_0c14b1fc;
  }
  do {
    if ((*piVar3 != 0) && (piVar3[1] != 0)) {
      FUN_0c1751cc(param_1 + 0x14,0);
      iVar4 = (*(code *)*piVar3)(piVar3,param_1,param_2);
      if (iVar4 == 1) {
        if (*(short *)(param_2 + 2) == 0) {
          uVar1 = *(ushort *)(param_2 + 1);
          if (*(char *)((int)param_2 + 1) == '\x14') {
            sVar7 = uVar1 << 1;
          }
          else {
            iVar4 = FUN_0c174ca4();
            sVar7 = (short)(iVar4 * (uint)uVar1 + 7 >> 3);
          }
          *(short *)(param_2 + 2) = sVar7;
        }
        if (cVar2 != '\x01') {
          return piVar3;
        }
        FUN_0c174f24(param_1 + 0x14);
        if (iStack_44 == 0) {
          return piVar3;
        }
        cStack_3c = 1;
        iStack_40 = FUN_0c17a290(iVar8);
        uStack_38 = *param_2;
        uStack_34 = param_2[1];
        uStack_30 = param_2[2];
        piStack_2c = piVar3;
        iVar8 = FUN_0c171ba8(uRam2010145c,&iStack_40,0);
        if (iVar8 == 0) {
          FUN_0c17a334(iStack_40,0);
          return (int *)0x0;
        }
        FUN_0c171b68(uRam2010145c,iVar8,0);
        return piVar3;
      }
    }
    piVar3 = (int *)FUN_0c175b80(0x20101440,piVar3);
  } while (piVar3 != (int *)0x0);
  if (cVar2 != '\x01') {
    return (int *)0x0;
  }
LAB_0c14b1fc:
  FUN_0c174f24(param_1 + 0x14);
  return (int *)0x0;
}


