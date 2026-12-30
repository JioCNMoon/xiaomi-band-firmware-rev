// FUN_0c4d929c @ 0xc4d929c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d929c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cbb8d9c,0x2cb7aa24,0x2cd29f40);
  if (param_2 != param_1) {
    if (param_2 == 0) {
      CURLOPT_REQUEST_TARGET();
      iVar2 = FUN_0c50318c();
      if (iVar2 != 0) {
        FUN_0c4ca728(0xb);
        circlularInOut(0x2cbb7e68,0x10);
      }
      iVar2 = iRam20114be0;
      if (iRam20114be0 != 0) {
        iVar3 = FUN_0c9a12d0(iRam20114be0);
        FUN_0c130d20(6,0x2cbb8db8,0x2cb7aa24,0x2cd29f40,iVar3);
        cVar1 = FUN_0c4ba58c(0);
        if (iVar3 != 1) {
          if ((cVar1 == '\x03') && (iVar3 == 0)) {
            FUN_0c130d20(6,_FUN_0c4d9348,0x2cb7aa24,0x2cd29f40,0,3);
          }
          else {
            FUN_0c9a31d0(iVar2,1,0);
          }
        }
      }
    }
    else if (param_2 == 2) {
      CURLOPT_UPLOAD();
      return;
    }
  }
  return;
}


