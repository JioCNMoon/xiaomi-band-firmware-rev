// FUN_0c9aa620 @ 0xc9aa620  (thumb)

void FUN_0c9aa620(undefined1 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  
  FUN_0c9a8ee0(4);
  uStack_b3 = (undefined1)param_2;
  uStack_b2 = (undefined1)param_3;
  uStack_b4 = param_1;
  while (iVar1 = FUN_0c99ce64(0x2011f1a0), iVar1 != 0) {
    FUN_0c99cc54();
  }
  while (iVar1 = FUN_0c99ce64(0x2011f194), iVar1 != 0) {
    FUN_0c99cc54();
  }
  if (pcRam2011f190 != (code *)0x0) {
    (*pcRam2011f190)(0,0x6002,&uStack_b4);
  }
  if (((((uRam2011f18c & 0x50) == 0) || (param_2 != 3)) || (param_3 != 1)) &&
     (pcRam2011f230 != (code *)0x0)) {
    (*pcRam2011f230)(0x4005,&uStack_b4);
  }
  return;
}


