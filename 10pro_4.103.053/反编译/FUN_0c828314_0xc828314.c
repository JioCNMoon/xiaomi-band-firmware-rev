// FUN_0c828314 @ 0xc828314  (thumb)

/* WARNING: Possible PIC construction at 0x0c82832e: Changing call to branch */

void FUN_0c828314(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0x15) {
    return;
  }
  if (iRam2011572c == 0) {
    return;
  }
  iVar2 = func_0x0c597298();
  iVar1 = iRam2011572c;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  (*(code *)0x2c578d)(iVar1,0xff,0);
  return;
}


