// FUN_0c7a7f80 @ 0xc7a7f80  (thumb)

void FUN_0c7a7f80(int *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uStack_50;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    lVar2 = (**(code **)(iVar1 + 0x28))();
    if (lVar2 != 0) {
      uStack_50 = (**(code **)(iVar1 + 0x28))();
      func_0x0c596e18(auStack_44,0,0x2c);
      FUN_0ca53124(&uStack_50,auStack_44);
      iStack_30 = iStack_30 + 0x76c;
      iStack_34 = iStack_34 + 1;
      FUN_0ca46938(param_1 + 2,0x40,0x2cc9a1a0,iStack_30,iStack_34,uStack_38);
      return;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


