// FUN_0c4c7e00 @ 0xc4c7e00  (thumb)

void FUN_0c4c7e00(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c4cd4ac();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x400) != '\0')) {
    iVar5 = iVar1 + 0x330;
    iVar2 = FUN_0c4c7288(iVar5);
    if (iVar2 == 2) {
      if (param_2 == 0) {
        FUN_0c4c72f4(iVar5,7);
        if (*(int *)(iVar1 + 0x358) != 0) {
          FUN_0c0e0aa0();
          *(undefined4 *)(iVar1 + 0x358) = 0;
        }
        if (*(int *)(iVar1 + 0x35c) != 0) {
          FUN_0c0e0aa0();
          *(undefined4 *)(iVar1 + 0x35c) = 0;
        }
        if (*(int *)(iVar1 + 0x360) != 0) {
          FUN_0c0e0aa0();
          *(undefined4 *)(iVar1 + 0x360) = 0;
        }
        if (*(int *)(iVar1 + 0x364) != 0) {
          FUN_0c0e0aa0();
          *(undefined4 *)(iVar1 + 0x364) = 0;
        }
        FUN_0c4c732c(iVar5,1);
        FUN_0c4c72bc(iVar5);
        FUN_0c4c7188(iVar5,0);
        uVar3 = FUN_0c4ca1c8(0x2c7afa1c);
        if (2 < uVar3) {
          uVar4 = 0x2c7afe44;
draw_alipay_select_list:
          FUN_0c06aeb8(6,uVar4);
          return;
        }
      }
      else {
        iVar1 = FUN_0c4ca1c8(0x2c7afa1c);
        if (iVar1 != 0) {
          uVar4 = 0x2c7afe6c;
          goto draw_alipay_select_list;
        }
      }
    }
    else {
      iVar1 = FUN_0c4ca1c8(0x2c7afa1c);
      if (iVar1 != 0) {
        uVar4 = 0x2c7afe18;
        goto draw_alipay_select_list;
      }
    }
  }
  return;
}


