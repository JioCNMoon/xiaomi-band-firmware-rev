// FUN_0c3a69fc @ 0xc3a69fc  (thumb)

void FUN_0c3a69fc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined1 auStack_1c [12];
  
  if ((*(int *)(param_1 + 0x1c) == 0) || (iVar1 = FUN_0c1ba59e(param_2,0x55,&uStack_20), iVar1 != 1)
     ) {
    *param_3 = 0x2c62996e;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0c3b3dcc(auStack_1c,uStack_20);
    uVar2 = FUN_0c37e620(uVar2,auStack_1c);
    *param_3 = uVar2;
    FUN_0c0761d8(auStack_1c);
  }
  return;
}


