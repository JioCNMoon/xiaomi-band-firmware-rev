//  @ 0xc107dec  (thumb)

void FUN_0c107dec(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  
  puVar2 = &uStack_14;
  iVar1 = FUN_0c107ac4();
  if (iVar1 + 2 != 0) {
    timer_screen_release(*(undefined4 *)(param_1 + 0xc),uStack_14,iVar1,iVar1 + 2,puVar2);
  }
  return;
}


