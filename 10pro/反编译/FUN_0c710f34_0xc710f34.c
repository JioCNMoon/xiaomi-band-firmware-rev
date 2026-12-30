// FUN_0c710f34 @ 0xc710f34  (thumb)

undefined4 FUN_0c710f34(int param_1)

{
  int iVar1;
  uint extraout_r1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if ((int *)(param_1 + 0x10) == (int *)0x0) {
    FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495e0);
    return 5;
  }
  iVar1 = async_complete_screen_state_change(1,0x98);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x88) = 0;
    *(undefined4 *)(iVar1 + 0x8c) = uVar2;
    uVar2 = FUN_0c641480();
    FUN_0c223994(uVar2,iVar1);
    *(int *)(param_1 + 0x10) = iVar1;
    return 0;
  }
  uVar2 = 0xc641dbd;
  FUN_0c124180(0x2cc109c8,0xb3,0);
  if (extraout_r1 >> 7 != 0) {
    FUN_0c21b874(extraout_r1 >> 7,0xc701be1);
    return 0;
  }
  FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495cc,&stack0xffffffe8,uVar2);
  return 5;
}


