// FUN_0c5ec91c @ 0xc5ec91c  (thumb)

undefined4 FUN_0c5ec91c(int *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = async_complete_screen_state_change(1,0x98);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x88) = param_3;
      *(undefined4 *)(iVar1 + 0x8c) = param_2;
      uVar2 = FUN_0c3ff34c();
      FUN_0c223994(uVar2,iVar1);
      *param_1 = iVar1;
      return 0;
    }
    FUN_0c124180(0x2cbfa8a0,0x42,0);
  }
  FUN_0c130d20(3,0x2cbfa884,0x2cbfa23c,0x2cd43edc);
  return 0xffffffff;
}


