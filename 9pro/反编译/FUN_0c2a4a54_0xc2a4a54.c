//  @ 0xc2a4a54  (thumb)

void FUN_0c2a4a54(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (cRam200c930e == '\x02') {
    uVar3 = *(undefined4 *)(iRam200cf1ac + 0x10);
    func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0xc),0);
    iVar1 = iRam200cf1ac;
    uVar2 = func_0x0c0645e0(0x2c6d007c);
    func_0x0c46aee8(iVar1,uVar3,&UNK_0c3248dd,&UNK_0c324905,uVar2);
  }
  else {
    func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0xc),0);
    func_0x0c1bba44(*(undefined4 *)(iRam200cf230 + 0x10),1);
    func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0x10),0);
    cRam200c930e = '\x02';
    func_0x0c45d47c(0x200c930e);
    func_0x0c2ae2f0(3);
    func_0x0c3b466c(0x30001,3,1);
  }
  return;
}


