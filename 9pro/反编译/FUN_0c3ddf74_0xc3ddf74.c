//  @ 0xc3ddf74  (thumb)

void FUN_0c3ddf74(int param_1)

{
  int iVar1;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  
  uStack_48 = func_0x0c06b470(0);
  func_0x0c0712d4(&uStack_48,&uStack_3c);
  iVar1 = func_0x0c068350(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x40),
                          *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x40),0x2c755d85,0x2c6492ff,
                          *(undefined4 *)(param_1 + 0x18),iStack_28 + 0x76c,iStack_2c + 1,uStack_30,
                          uStack_34,uStack_38,uStack_3c);
  if (iVar1 < 1) {
    func_0x0c06b0e8(3,0x2c755daa,0x2c6ee86c,0x2c759121,iVar1);
  }
  else {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iVar1;
  }
  return;
}


