// FUN_0c0ff978 @ 0xc0ff978  (thumb)

undefined4 FUN_0c0ff978(char *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((*param_1 == '\x06') && (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14))) {
    uVar2 = *(int *)(param_1 + 0xc) + (uint)(0xffffff80 < *(uint *)(param_1 + 8));
    if (uVar2 == 0 && (0xff < *(uint *)(param_1 + 8) + 0x7f) <= uVar2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


