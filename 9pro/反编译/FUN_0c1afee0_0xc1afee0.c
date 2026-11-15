//  @ 0xc1afee0  (thumb)

void FUN_0c1afee0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = *(undefined4 *)(iRam200be764 + 0x10);
  uVar4 = func_0x0c18b490();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = func_0x0c40bbc8(uVar3,uVar2,(int)uVar4,uVar2);
  func_0x0c06b0e8(7,0x2c67a1b9,0x2c678615,iVar1);
  if (iVar1 == 1) {
    uStack_18 = 0;
    uStack_14 = 1;
    uStack_18 = func_0x0c18b490();
    func_0x0c187aaa(0x2c676428,uRam200a1af0,&uStack_18);
    func_0x0c06b0e8(6,0x2c67a1d2,0x2c678615);
  }
  return;
}


