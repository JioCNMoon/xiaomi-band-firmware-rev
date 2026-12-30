// FUN_0c555c26 @ 0xc555c26  (thumb)

undefined4 FUN_0c555c26(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  for (uVar4 = 0; uVar1 = FUN_0c557a70(), uVar4 < uVar1; uVar4 = uVar4 + 1) {
    iVar2 = FUN_0c557a5c();
    iVar2 = FUN_0c130c48(iVar2 + iVar3 + 4,param_1,0x40);
    if (iVar2 == 0) {
      iVar2 = FUN_0c557a5c();
      *(undefined1 *)(iVar2 + iVar3 + 0x98) = 0;
    }
    iVar3 = iVar3 + 0xa0;
  }
  return 0;
}


