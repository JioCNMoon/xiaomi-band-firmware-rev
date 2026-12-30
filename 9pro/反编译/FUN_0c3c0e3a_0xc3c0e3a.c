// FUN_0c3c0e3a @ 0xc3c0e3a  (thumb)

void FUN_0c3c0e3a(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = *(short *)(param_1 + 0x80);
  while( true ) {
    iVar3 = (int)sVar1;
    if (*(short *)(param_1 + 0x82) < iVar3) break;
    iVar2 = FUN_0c3bdcb2(param_1,iVar3);
    if (iVar2 != 0) {
      (**(code **)(param_1 + 0x54))(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + 0x48));
    }
    sVar1 = sVar1 + 1;
  }
  FUN_0c3c0d04(param_1);
  return;
}


