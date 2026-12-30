// FUN_0c4cf9fc @ 0xc4cf9fc  (thumb)

void FUN_0c4cf9fc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_11;
  
  iVar4 = *(int *)(param_1 + 0x144);
  uVar1 = FUN_0c4c73a8(iVar4);
  uVar2 = FUN_0c4ca1c8(0x2c7b351c);
  if (1 < uVar2) {
    draw_alipay_select_list(0x2c7b352c,0x2c7b4154);
  }
  iVar3 = FUN_0c4c7288(iVar4);
  if (iVar3 == 7) {
    *(undefined1 *)(iVar4 + 0x20) = 0;
    FUN_0c4c72f4(iVar4,4);
    uStack_11 = 6;
    FUN_0c4c6878(uVar1,0x13,3,&uStack_11);
  }
  else {
    *(undefined1 *)(iVar4 + 0x20) = 3;
    FUN_0c4c72f4(iVar4,4);
  }
  FUN_0c4c72bc(iVar4);
  FUN_0c4c7188(iVar4,0);
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_0c0e0aa0();
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return;
}


