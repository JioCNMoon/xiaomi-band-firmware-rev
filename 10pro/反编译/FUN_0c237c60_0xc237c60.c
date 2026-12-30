// FUN_0c237c60 @ 0xc237c60  (thumb)

int FUN_0c237c60(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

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
  *(undefined4 *)(iVar1 + 0x128) = *(undefined4 *)(iVar3 + 0x94);
  if ((int)((uint)*(byte *)(iVar3 + 0x154) << 0x1c) < 0) {
    iVar2 = iVar3 + 0x98;
    iVar1 = FUN_0c234fd4(iVar2);
    if (iVar1 == 0) {
      if (param_2 == 0) goto LAB_0c237da2;
      if ((-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) || (*(int *)(*param_1 + 8) < 1))
      goto LAB_0c237d88;
      FUN_0c23f8c4(param_2,param_1,0x2cb40cfc);
LAB_0c237dce:
      iVar1 = FUN_0c234ffc(iVar2,param_3,param_4,param_5);
      goto LAB_0c237cac;
    }
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x154) << 0x1c)) || (0x3ff < param_4))
    goto LAB_0c237c9a;
    piStack_30 = param_1;
    iStack_2c = param_2;
    iVar1 = FUN_0c235094(iVar2,&UNK_0c2f7bb5,&piStack_30,param_5);
    if (iVar1 < 0) {
      iVar1 = FUN_0c234fd4(iVar2);
      if (iVar1 != 0) {
        if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*param_1 + 8))) {
          FUN_0c23f8c4(param_2,param_1,0x2cb40d34,param_4,0xffffffff,*param_5);
        }
        iVar1 = -1;
        goto LAB_0c237cc0;
      }
      if (param_2 == 0) goto LAB_0c237da2;
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        if (0 < *(int *)(*param_1 + 8)) {
          FUN_0c23f8c4(param_2,param_1,0x2cb40d10);
          goto LAB_0c237dce;
        }
        iVar1 = FUN_0c234ffc(iVar2,param_3,param_4,param_5);
        goto LAB_0c237cac;
      }
LAB_0c237d88:
      iVar1 = FUN_0c234ffc(iVar2,param_3,param_4,param_5);
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) goto LAB_0c237cb4;
      goto LAB_0c237cd4;
    }
    if (iVar1 == 0) {
      *param_5 = 0;
      iVar1 = 0;
      if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
         (0 < *(int *)(*param_1 + 8))) {
        FUN_0c23f8c4(param_2,param_1,0x2cb40d34,param_4,0,0);
      }
      goto LAB_0c237cc0;
    }
    if (param_2 != 0) {
      if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
        FUN_0c23f8c4(param_2,param_1,0x2cb40d50,iVar1);
        goto LAB_0c237dce;
      }
      goto LAB_0c237d88;
    }
LAB_0c237da2:
    iVar1 = FUN_0c234ffc(iVar2,param_3,param_4,param_5);
  }
  else {
LAB_0c237c9a:
    piStack_30 = param_1;
    iStack_2c = param_2;
    iVar1 = FUN_0c237bb4(&piStack_30,param_3,param_4,param_5);
    if (param_2 == 0) goto LAB_0c237cb4;
LAB_0c237cac:
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
LAB_0c237cd4:
      if (0 < *(int *)(*param_1 + 8)) {
        FUN_0c23f8c4(param_2,param_1,0x2cb40d34,param_4,iVar1,*param_5);
      }
    }
  }
LAB_0c237cb4:
  if ((0 < iVar1) && (-1 < (int)((uint)*(byte *)(iVar3 + 0x154) << 0x1f))) {
    wxpay_bind_success(&uStack_40);
    *(undefined4 *)(iVar3 + 0x140) = uStack_40;
    *(undefined4 *)(iVar3 + 0x144) = uStack_3c;
    *(undefined4 *)(iVar3 + 0x148) = uStack_38;
    *(undefined4 *)(iVar3 + 0x14c) = uStack_34;
    *(byte *)(iVar3 + 0x154) = *(byte *)(iVar3 + 0x154) | 1;
  }
LAB_0c237cc0:
  *(undefined4 *)(param_1[3] + (param_1[4] + 0x4a) * 4) = uVar4;
  return iVar1;
}


