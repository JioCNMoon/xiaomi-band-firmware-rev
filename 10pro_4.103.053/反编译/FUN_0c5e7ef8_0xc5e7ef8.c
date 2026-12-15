// FUN_0c5e7ef8 @ 0xc5e7ef8  (thumb)

void FUN_0c5e7ef8(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc3eb2c,0x2cc3e8fc,0x2cc3eb50,0x17e);
    return;
  }
  uVar3 = (uint)*(ushort *)(param_2 + 8);
  FUN_0ca4ef40(6,0,0x2cc3eb9c,0x2cc3e8fc,0x2cc3eba8,uVar3);
  uVar1 = *(undefined2 *)(param_2 + 8);
  iVar2 = FUN_0c924c18(uVar1,1);
  if (iVar2 != 0) {
    iVar2 = FUN_0cae40c4(1);
    if (iVar2 == 0) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc3ebd4,0x2cc3e8fc,iVar2,uVar3);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3ebb4,0x2cc3e8fc,uVar1,uVar3);
  return;
}


