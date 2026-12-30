// FUN_0c44100a @ 0xc44100a  (thumb)

undefined4 FUN_0c44100a(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c187bc0();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  bVar3 = param_1 < (uint)uVar4;
  if ((int)((param_2 - iVar2) - (uint)bVar3) < 0 ==
      (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)bVar3))) {
    uVar4 = FUN_0c187ca0();
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    bVar3 = param_1 < (uint)uVar4;
    if ((int)((param_2 - iVar2) - (uint)bVar3) < 0 ==
        (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)bVar3))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


