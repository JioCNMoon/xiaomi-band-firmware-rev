// FUN_0c9e2270 @ 0xc9e2270  (thumb)

int FUN_0c9e2270(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  if ((*(undefined1 **)(param_1 + 0xb4))[0x58] != '\0') {
    return param_1;
  }
  uVar1 = **(undefined1 **)(param_1 + 0xb4);
  uVar2 = FUN_0c9dfc68();
  FUN_0c9dfc78(uVar1,uVar2 & 0xffffffaf | (param_2 & 1) << 4 | (param_2 & 1) << 6 | 0x200);
  return 0;
}


