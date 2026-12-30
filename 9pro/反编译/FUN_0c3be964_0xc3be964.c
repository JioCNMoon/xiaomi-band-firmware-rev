// FUN_0c3be964 @ 0xc3be964  (thumb)

uint FUN_0c3be964(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(byte *)(param_1 + 0x69) & 1;
  if ((*(byte *)(param_1 + 0x69) & 1) == 0) {
    FUN_0c1d97ec(2,0x2c6c54a5,0x2d1,0x2c74e4cf,0x2c74e0f1);
  }
  else {
    if (*(int *)(param_1 + 0x48) == 0) {
      uVar1 = FUN_0c1bef90(0x2c69c304,param_1);
      pag_main_anim_state_changed_cb();
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      FUN_0c1bafe2(uVar1,5,0,0xfffffff6);
      FUN_0c1bba44(*(undefined4 *)(param_1 + 0x48),0x40000);
      FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x48),0x1000);
    }
    FUN_0c3c852c(*(undefined4 *)(param_1 + 0x48),(int)*(short *)(param_1 + 0x58));
    FUN_0c3c8560(*(undefined4 *)(param_1 + 0x48),(int)*(short *)(param_1 + 0x50));
    FUN_0c269430(*(undefined4 *)(param_1 + 0x48));
    uVar2 = *(uint *)(param_1 + 0x48);
  }
  return uVar2;
}


