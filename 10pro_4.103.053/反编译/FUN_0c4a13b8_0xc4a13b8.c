// FUN_0c4a13b8 @ 0xc4a13b8  (thumb)

void FUN_0c4a13b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x80;
  FUN_0c4402b0();
  iVar1 = FUN_0c4540d8(iVar4);
  iVar2 = FUN_0c454128(iVar4);
  iVar3 = FUN_0c454008(iVar4);
  iVar4 = FUN_0c454070(iVar4);
  if (*(int *)(param_1 + 0xac) != 0) {
    iVar4 = (((param_4 - iVar1) - iVar2) - iVar3) - iVar4;
    if (iVar4 < 0x50) {
      iVar4 = 0x50;
    }
    (*(code *)0x1c02ad15)
              (*(int *)(param_1 + 0xac),iVar4,(int)((float)(longlong)(iVar4 * 0x30) / 80.0 + 0.5));
    return;
  }
  return;
}


