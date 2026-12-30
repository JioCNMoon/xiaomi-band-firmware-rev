// FUN_0c53536c @ 0xc53536c  (thumb)

undefined1 FUN_0c53536c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack00000000;
  
  if (param_1 == 0) {
    uStack00000000 = 0x2cb9e780;
  }
  else if (param_3 == 0) {
    uStack00000000 = 0x2cb47da8;
  }
  else {
    iVar1 = *(int *)(param_3 + 4) + param_2 * 0x14;
    if (iVar1 != 0) {
      return *(undefined1 *)(iVar1 + 1);
    }
    uStack00000000 = 0x2cb98ef0;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f204);
  return 0;
}


