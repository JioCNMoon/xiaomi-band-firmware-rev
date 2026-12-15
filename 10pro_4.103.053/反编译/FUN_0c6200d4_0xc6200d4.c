// FUN_0c6200d4 @ 0xc6200d4  (thumb)

undefined4 FUN_0c6200d4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c5f6ed4();
  uVar3 = *(undefined4 *)(iRam20105d24 + param_2 * 0xc);
  uVar2 = FUN_0ca41974(*(undefined4 *)(iRam20105d24 + param_2 * 0xc + 4));
  FUN_0c5f6f20(uVar1,uVar3,uVar2,0,0,0,9);
  func_0x0c595e50(uVar1,*(undefined4 *)(iRam20105d24 + param_2 * 0xc + 8),7,0);
  return uVar1;
}


