// __set_stop_propagation @ 0xc327630  (thumb)

void __set_stop_propagation(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_r7;
  
  *unaff_r7 = param_2;
  uVar2 = *(undefined4 *)((uint)unaff_r7 >> 0x10);
  iVar1 = FUN_0c3273ac(uVar2);
  if (iVar1 != 0) {
    *(undefined **)(iVar1 + 4) = &UNK_0c3a7039;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = 0;
    FUN_0c3274d0(2,uVar2,iVar1);
  }
  func_0x0c070790((undefined4 *)((uint)unaff_r7 >> 0x10));
  return;
}


