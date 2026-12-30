// FUN_0c261dfc @ 0xc261dfc  (thumb)

undefined4 FUN_0c261dfc(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_4 != 0) {
    uVar3 = 0;
    uVar4 = 0;
    do {
      iVar1 = FUN_0c25f9a6(param_1,&UNK_0c2df901,*(undefined4 *)(param_3 + uVar3 * 4));
      uVar2 = uVar4;
      if ((iVar1 != 0) && (uVar2 = uVar4 + 1 & 0xff, uVar4 == param_2)) {
        return *(undefined4 *)(param_3 + uVar3 * 4);
      }
      uVar3 = uVar3 + 1 & 0xff;
      uVar4 = uVar2;
    } while (uVar3 < param_4);
  }
  FUN_0c06b0e8(4,0x2c6b5330,0x2c6bf31a,0x2c6b6a40,param_2);
  return 0x2b;
}


