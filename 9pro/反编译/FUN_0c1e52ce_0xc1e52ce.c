// FUN_0c1e52ce @ 0xc1e52ce  (thumb)

int FUN_0c1e52ce(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short asStack_14 [2];
  
  iVar1 = FUN_0c1d1eb0();
  if (iVar1 != 0) {
    uVar2 = FUN_0c1ba7f6(param_1,0x40000);
    uVar3 = FUN_0c1ba802(param_1,0x40000);
    FUN_0c1d9f40(asStack_14,*(undefined4 *)(iVar1 + 0x24),uVar2,uVar3,0,0x1fff,0);
    iVar1 = (int)asStack_14[0];
  }
  return iVar1;
}


