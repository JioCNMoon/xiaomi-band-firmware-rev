//  @ 0xc2b5668  (thumb)

void FUN_0c2b5668(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam200cf678 != 0) {
    uRam200cf6a0 = 1;
    iVar3 = func_0x0c0e5e0c(0x200cf5f4);
    FUN_0c2b5118(iRam200cf678,2,iVar3);
    iVar1 = iRam200cf67c;
    uVar4 = func_0x0c1deba0(iRam200cf678);
    iVar2 = iRam200cf67c;
    *(undefined4 *)(iVar1 + 0x2c) = uVar4;
    func_0x0c1e17d8(*(undefined4 *)(iVar2 + 0x2c),0x2c6ad2b3);
    func_0x0c1bba44(*(undefined4 *)(iRam200cf67c + 0x2c),2);
    func_0x0c1c1158(*(undefined4 *)(iRam200cf67c + 0x2c),&UNK_0c333b89,7,5);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf67c + 0x2c),
                    *(undefined4 *)(iRam200cf67c + (iVar3 + 1) * 4),0xe,0,0x5d);
  }
  return;
}


