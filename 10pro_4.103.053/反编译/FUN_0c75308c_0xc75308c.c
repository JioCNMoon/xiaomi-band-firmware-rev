// FUN_0c75308c @ 0xc75308c  (thumb)

void FUN_0c75308c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (iRam2010d36c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda760,0x2cc885c0,0x2cc52434);
  }
  else {
    func_0x0c595ea0(*(undefined4 *)(iRam2010d36c + 0x2c));
    uVar3 = (uint)*(byte *)(iRam2010d36c + 0x34);
    if ((uVar3 != 0) && (iVar1 = *(int *)(iRam2010d36c + uVar3 * 4 + 8), iVar1 != 0)) {
      uVar2 = 0x2cc885fc;
      if (uVar3 < 5) {
        uVar2 = 0x2cc885cc;
      }
      (*(code *)0x1c0737f9)(iVar1,uVar2);
      return;
    }
  }
  return;
}


