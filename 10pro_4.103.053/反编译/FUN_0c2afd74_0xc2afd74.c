// FUN_0c2afd74 @ 0xc2afd74  (thumb)

undefined4 FUN_0c2afd74(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = func_0x0c5975d8();
  iVar4 = 0;
  while( true ) {
    uVar5 = *(undefined4 *)(iVar4 * 8 + 0x2cd96e9c);
    uVar2 = func_0x0c5975d8(uVar5);
    if ((uVar2 <= uVar1) && (iVar3 = FUN_0c2be414((uVar1 - uVar2) + param_1,uVar5), iVar3 != 0))
    break;
    iVar4 = iVar4 + 1;
    if (iVar4 == 10) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar4 * 8 + 0x2cd96ea0);
}


