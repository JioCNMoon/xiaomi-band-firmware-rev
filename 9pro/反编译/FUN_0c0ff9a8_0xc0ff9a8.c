// FUN_0c0ff9a8 @ 0xc0ff9a8  (thumb)

undefined4 FUN_0c0ff9a8(char *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uStack_20;
  int iStack_1c;
  
  if (*param_1 == '\x06') {
    uStack_20 = *(uint *)(param_1 + 8);
    iStack_1c = *(int *)(param_1 + 0xc);
  }
  else {
    if (*param_1 != '\x05') {
      return 0;
    }
    iVar1 = FUN_0c0feca0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),&uStack_20,0);
    if (iVar1 == 0) {
      return 0;
    }
    *param_3 = 1;
  }
  if ((*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14)) &&
     (uVar2 = iStack_1c + (uint)(0xffffff80 < uStack_20),
     uVar2 == 0 && (0xff < uStack_20 + 0x7f) <= uVar2)) {
    *param_2 = uStack_20 + 0x7f;
    return 1;
  }
  return 0;
}


