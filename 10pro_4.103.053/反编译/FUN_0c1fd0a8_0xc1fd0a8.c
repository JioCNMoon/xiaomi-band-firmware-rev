// FUN_0c1fd0a8 @ 0xc1fd0a8  (thumb)

int FUN_0c1fd0a8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cbd831c,0x2cd80174,0x2cc740cc);
  iVar1 = FUN_0c1fcfb0(0x2cbd8240);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd740c,0x2cd80174,0x2cc740cc);
    iVar1 = -1;
  }
  else {
    uVar2 = FUN_0c94b914(6);
    *(undefined4 *)(iVar1 + 4) = uVar2;
    iVar1 = FUN_0c95647c(iVar1,0x2cbd8340);
    if (-1 < iVar1) {
      FUN_0ca4ef40(6,0,0x2cbd8378,0x2cd80174,0x2cc740cc);
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cbd834c,0x2cd80174,0x2cc740cc,iVar1);
  }
  FUN_0ca4ef40(3,0,0x2cbd8398,0x2cd80174,0x2cc740cc);
  return iVar1;
}


