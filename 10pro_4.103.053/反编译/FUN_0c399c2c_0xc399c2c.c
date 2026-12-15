// FUN_0c399c2c @ 0xc399c2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c399c2c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  code *extraout_r1;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar7;
  
  piVar2 = param_1 + 8;
  FUN_0c9c1db4(piVar2);
  *param_1 = param_2;
  FUN_0c9c1dcc(piVar2);
  FUN_0c9c1db4(piVar2);
  if (((int *)*param_1 != (int *)0x0) && (param_1[1] != param_1[2])) {
    (**(code **)(*(int *)*param_1 + 8))();
  }
  if (piVar2 == (int *)0x0) {
    uVar7 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0,param_4,unaff_r7,in_lr);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,param_4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar7);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((param_1[10] & 0x7fffffffU) == 0x7fffffff) {
    return 1;
  }
  uVar6 = param_1[10] & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (piVar2 == (int *)0x0) {
    piVar4 = piVar2;
    piVar2 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar6,unaff_r7,in_lr);
LAB_0ca456ce:
    piVar4[0x12] = *piVar2;
  }
  else {
    if ((1 < (uint)param_1[0xe]) || (-1 < (int)((uint)*(byte *)(param_1 + 9) << 0x1f)))
    goto LAB_0ca456b8;
    piVar4 = *(int **)(iRam200b8060 + 0x74);
    piVar5 = (int *)piVar4[0x12];
    if (piVar5 == (int *)0x0) {
LAB_0ca456a6:
      piVar4 = (int *)0x0;
      piVar2 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,piVar5,unaff_r7,in_lr);
    }
    else {
      if (piVar5 == piVar2) goto LAB_0ca456ce;
      do {
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
        if (piVar5 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar2 != piVar5);
    }
    *piVar4 = *piVar2;
  }
  *piVar2 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(piVar2 + 2);
  return -iVar3;
}


