// mass_data_flash_space_is_enough @ 0xc044a24  (thumb)

uint mass_data_flash_space_is_enough(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iStack_24;
  uint uStack_20;
  
  if ((param_1 == 0) || (param_4 = *(int *)(param_1 + 0x10), param_4 == 0)) {
    func_0x0c064b8a(0x2c5da11d,0xe0,0);
  }
  uVar1 = FUN_0c0449ac(*(undefined4 *)(param_4 + 0x1c),&iStack_24);
  if (-1 < (int)uVar1) {
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < uStack_20) {
      if (uStack_20 < param_3 + uVar2) {
        uVar1 = uStack_20 - uVar2;
      }
      else {
        uVar1 = (param_3 + uVar2) - uVar2;
      }
      func_0x0c4349f0(param_2,iStack_24 + uVar2,uVar1);
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 + uVar1;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,uVar1);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


