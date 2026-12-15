// FUN_0ca1b470 @ 0xca1b470  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca1b470(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  uint uVar5;
  uint auStack_24 [2];
  
  for (piVar3 = (int *)param_1[10]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (piVar3 == (int *)param_2) goto LAB_0ca1b49e;
    unaff_r6 = param_3;
    unaff_r5 = param_1;
    unaff_r4 = param_2;
  }
  FUN_0ca3dfe4(0x2ccf87fc,0x1799,0);
  param_2 = unaff_r4;
  param_1 = unaff_r5;
  param_3 = unaff_r6;
LAB_0ca1b49e:
  if ((*(uint *)(param_2 + 0x30) & 2) == 0) {
    FUN_0ca3dfe4(0x2ccf87fc,0xe68);
  }
  else if (-1 < (int)param_3) {
    uVar5 = *(uint *)(param_2 + 0x34);
    uVar1 = *(uint *)(param_2 + 0x2c);
    if (((int)(*(uint *)(param_2 + 0x30) << 0xe) < 0) && (uVar1 < uVar5)) {
      uVar1 = uVar5;
    }
    if (param_3 < uVar1) {
      iVar2 = param_1[0x1a];
      uVar1 = *(uint *)(iVar2 + 0x48);
      if (uVar1 == 0) {
        uVar1 = *(uint *)(iVar2 + 0x1c);
      }
      uVar4 = 0x3fe;
      if (*(uint *)(iVar2 + 0x28) < 0x3ff) {
        uVar4 = *(uint *)(iVar2 + 0x28);
      }
      if (uVar1 >> 3 <= uVar4) {
        uVar4 = uVar1 >> 3;
      }
      if (uVar4 < param_3) {
        auStack_24[0] = FUN_0ca17e4c(param_1,param_2);
        if (auStack_24[0] != 0) {
          return auStack_24[0];
        }
        uVar1 = FUN_0ca14690(param_1,param_2 + 0x40,*(undefined4 *)(param_2 + 0x28),
                             *(undefined4 *)(param_2 + 0x2c),param_3 - 1,param_2 + 0x38,auStack_24);
        if (uVar1 != 0) {
          return uVar1;
        }
        *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x38);
        *(uint *)(param_2 + 0x2c) = param_3;
        *(uint *)(param_2 + 0x34) = param_3;
        *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) | 0x50000;
      }
      else {
        uVar1 = FUN_0ca17f3c(param_1,param_2,0);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        *param_1 = 0xffffffff;
        uVar1 = FUN_0ca156d8(param_1,param_2,param_1[3],param_3);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) | 0x150000;
        *(undefined4 *)(param_2 + 0x40) = 0xfffffffe;
        *(undefined4 *)(param_2 + 0x44) = 0;
        *(uint *)(param_2 + 0x2c) = param_3;
        *(undefined4 *)(param_2 + 0x28) = 0xfffffffe;
        *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1[0x1a] + 0x28);
        func_0x0cbbb388(*(undefined4 *)(param_2 + 0x4c),param_1[3],param_3);
      }
    }
    else if (uVar1 < param_3) {
      uVar1 = FUN_0ca17f3c(param_1,param_2,0,2);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = *(uint *)(param_2 + 0x34);
      while (uVar1 < param_3) {
        auStack_24[0] = auStack_24[0] & 0xffffff00;
        uVar1 = FUN_0ca18020(param_1,param_2,auStack_24,1);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        uVar1 = *(uint *)(param_2 + 0x34);
      }
    }
    uVar1 = FUN_0ca17f3c(param_1,param_2,uVar5,0);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  return 0xffffffea;
}


