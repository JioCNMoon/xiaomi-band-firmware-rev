//  @ 0xc2a49e0  (thumb)

void FUN_0c2a49e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200cf1ac;
  if (cRam200c930f == '\x02') {
    uVar3 = *(undefined4 *)(iRam200cf1ac + 0x10);
    uVar2 = func_0x0c0645e0(0x2c6d0062);
    func_0x0c46aee8(iVar1,uVar3,&UNK_0c324875,&UNK_0c32489d,uVar2);
  }
  else {
    cRam200c930f = '\x02';
    uRam200c930e = 1;
    func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0xc),1);
    func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0x10),0);
    func_0x0c45d47c(0x200c930e);
    func_0x0c2ae2f0(1);
  }
  return;
}


