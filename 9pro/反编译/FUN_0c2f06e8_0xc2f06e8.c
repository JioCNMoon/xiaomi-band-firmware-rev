// FUN_0c2f06e8 @ 0xc2f06e8  (thumb)

int FUN_0c2f06e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  if (param_1 == 0) {
    iVar4 = -9;
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 != 0) {
      bVar1 = *(byte *)(iVar4 + 0x1d);
      *(byte *)(iVar4 + 0x1d) = bVar1 & 0xfe;
      pcVar3 = *(code **)(param_1 + 8);
      if ((pcVar3 == (code *)0x0) || (pcVar3 = *(code **)(pcVar3 + 0x30), pcVar3 == (code *)0x0)) {
        FUN_0c064b8a(0x2c6eddd3,99,0,pcVar3,param_4);
      }
      iVar2 = (*pcVar3)();
      if (iVar2 < 0) {
        *(byte *)(iVar4 + 0x1d) = bVar1;
        return iVar2;
      }
    }
    func_0x0c4349c0(param_1,0,0xc);
    iVar4 = 0;
  }
  return iVar4;
}


