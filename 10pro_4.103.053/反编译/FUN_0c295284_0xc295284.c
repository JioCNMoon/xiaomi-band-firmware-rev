// FUN_0c295284 @ 0xc295284  (thumb)

int FUN_0c295284(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_2c;
  
  iVar3 = param_1[2];
  *param_5 = 0;
  iVar1 = param_1[3] + param_1[4] * 4;
  uVar4 = *(undefined4 *)(iVar1 + 0x128);
  *(undefined4 *)(iVar1 + 0x128) = *(undefined4 *)(iVar3 + 0x98);
  if ((int)((uint)*(byte *)(iVar3 + 0x15c) << 0x1c) < 0) {
    iVar2 = iVar3 + 0x9c;
    iVar1 = FUN_0c2925d8(iVar2);
    if (iVar1 == 0) {
      if (param_2 == 0) goto LAB_0c2953c6;
      if ((-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) || (*(int *)(*param_1 + 8) < 1))
      goto LAB_0c2953ac;
      FUN_0c29cf04(param_2,param_1,0x2cbe8318);
LAB_0c2953f2:
      iVar1 = FUN_0c292600(iVar2,param_3,param_4,param_5);
      goto LAB_0c2952d0;
    }
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x15c) << 0x1c)) || (0x3ff < param_4))
    goto LAB_0c2952be;
    piStack_30 = param_1;
    iStack_2c = param_2;
    iVar1 = FUN_0c292698(iVar2,0xc2951d9,&piStack_30,param_5);
    if (iVar1 < 0) {
      iVar1 = FUN_0c2925d8(iVar2);
      if (iVar1 != 0) {
        if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(param_2,param_1,0x2cbe8350,param_4,0xffffffff,*param_5);
        }
        iVar1 = -1;
        goto LAB_0c2952e4;
      }
      if (param_2 == 0) goto LAB_0c2953c6;
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        if (0 < *(int *)(*param_1 + 8)) {
          FUN_0c29cf04(param_2,param_1,0x2cbe832c);
          goto LAB_0c2953f2;
        }
        iVar1 = FUN_0c292600(iVar2,param_3,param_4,param_5);
        goto LAB_0c2952d0;
      }
LAB_0c2953ac:
      iVar1 = FUN_0c292600(iVar2,param_3,param_4,param_5);
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) goto LAB_0c2952d8;
      goto LAB_0c2952f8;
    }
    if (iVar1 == 0) {
      *param_5 = 0;
      iVar1 = 0;
      if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
         (0 < *(int *)(*param_1 + 8))) {
        FUN_0c29cf04(param_2,param_1,0x2cbe8350,param_4,0,0);
      }
      goto LAB_0c2952e4;
    }
    if (param_2 != 0) {
      if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
        FUN_0c29cf04(param_2,param_1,0x2cbe836c,iVar1);
        goto LAB_0c2953f2;
      }
      goto LAB_0c2953ac;
    }
LAB_0c2953c6:
    iVar1 = FUN_0c292600(iVar2,param_3,param_4,param_5);
  }
  else {
LAB_0c2952be:
    piStack_30 = param_1;
    iStack_2c = param_2;
    iVar1 = FUN_0c2951d8(&piStack_30,param_3,param_4,param_5);
    if (param_2 == 0) goto LAB_0c2952d8;
LAB_0c2952d0:
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
LAB_0c2952f8:
      if (0 < *(int *)(*param_1 + 8)) {
        FUN_0c29cf04(param_2,param_1,0x2cbe8350,param_4,iVar1,*param_5);
      }
    }
  }
LAB_0c2952d8:
  if ((0 < iVar1) && (-1 < (int)((uint)*(byte *)(iVar3 + 0x15c) << 0x1f))) {
    FUN_0c2be79c(&uStack_40);
    *(undefined4 *)(iVar3 + 0x148) = uStack_40;
    *(undefined4 *)(iVar3 + 0x14c) = uStack_3c;
    *(undefined4 *)(iVar3 + 0x150) = uStack_38;
    *(undefined4 *)(iVar3 + 0x154) = uStack_34;
    *(byte *)(iVar3 + 0x15c) = *(byte *)(iVar3 + 0x15c) | 1;
  }
LAB_0c2952e4:
  *(undefined4 *)(param_1[3] + (param_1[4] + 0x4a) * 4) = uVar4;
  return iVar1;
}


