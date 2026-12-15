// FUN_0c18ad28 @ 0xc18ad28  (thumb)

undefined4 FUN_0c18ad28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    uVar3 = FUN_0c143fc0(param_2);
    if (uVar3 <= uVar4) {
      return 0x2ccef414;
    }
    iVar1 = FUN_0c143f28(param_2,uVar4);
    iVar2 = FUN_0c13d7dc(iVar1,0x2cd87834);
    uVar4 = uVar4 + 1;
  } while (iVar2 == 0);
  return *(undefined4 *)(iVar1 + 0x34);
}


