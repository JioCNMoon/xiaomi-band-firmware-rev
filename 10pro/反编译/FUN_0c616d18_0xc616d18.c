// FUN_0c616d18 @ 0xc616d18  (thumb)

void FUN_0c616d18(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x101) {
    if ((int)((uint)*(byte *)(param_2 + 0x2cd47449) << 0x1d) < 0) {
      uVar1 = 0x2cc04f50;
    }
    else {
      uVar1 = 0x2cc04f58;
    }
    FUN_0c619a44(*(undefined4 *)(param_1 + 0x34),uVar1);
  }
  else if (param_2 < 0x121) {
    FUN_0c619a44(*(undefined4 *)(param_1 + 0x34),0x2cc062e4,
                 *(undefined4 *)((param_2 + -0x101) * 4 + 0x2cd47554));
    return;
  }
  return;
}


