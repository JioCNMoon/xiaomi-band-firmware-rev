// FUN_0c637178 @ 0xc637178  (thumb)

undefined4 FUN_0c637178(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_18;
  int iStack_14;
  
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8d08);
    uVar2 = 0;
  }
  else {
    FUN_0ca4fa14(&uStack_18);
    uVar3 = *(int *)(iVar1 + 0x120) * 0x3c;
    bVar4 = CARRY4(uStack_18,uVar3);
    uStack_18 = uStack_18 + uVar3;
    iStack_14 = (*(int *)(iVar1 + 0x120) * 0x3c >> 0x1f) + iStack_14 + (uint)bVar4;
    uVar2 = FUN_0ca52f6c(&uStack_18);
  }
  return uVar2;
}


