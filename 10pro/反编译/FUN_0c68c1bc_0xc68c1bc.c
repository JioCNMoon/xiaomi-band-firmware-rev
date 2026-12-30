// FUN_0c68c1bc @ 0xc68c1bc  (thumb)

undefined4 FUN_0c68c1bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  uVar1 = FUN_0c68b18c();
  *(undefined4 *)(unaff_r4 + 0x30) = uVar2;
  if (**(char **)(unaff_r4 + 0xc) == 'E') {
    *(char **)(unaff_r4 + 0xc) = *(char **)(unaff_r4 + 0xc) + 1;
    return uVar1;
  }
  return 0;
}


