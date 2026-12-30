// FUN_0c50031e @ 0xc50031e  (thumb)

void FUN_0c50031e(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((iRam20117298 != 0) && (iVar1 = func_0x0c4c86e0(iRam20117298,0), iVar1 != 0)) &&
     (iVar2 = func_0x0c4c86d8(iVar1,0x2cce6880), iVar2 != 0)) {
    uVar3 = FUN_0c125c38(0x2cbbf530);
    func_0x0c4c9490(iVar1,uVar3);
    iVar1 = iRam20117298;
    uVar3 = FUN_0c125c38(0x2cbbf530);
    *(undefined4 *)(iVar1 + 0x18) = uVar3;
  }
  backOut(&UNK_0c5c0319);
  FUN_0c4cae70();
  uRam20117291 = 0;
  return;
}


