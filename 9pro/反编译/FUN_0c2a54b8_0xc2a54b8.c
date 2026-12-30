// FUN_0c2a54b8 @ 0xc2a54b8  (thumb)

void FUN_0c2a54b8(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 0x40001) && (iRam200cf19c != 0)) {
    iVar1 = param_1[2];
    FUN_0c1c2cf2(uRam200cf1a4);
    FUN_0c2a312c();
    if (iVar1 == 1) {
      FUN_0c2a502c();
    }
    else if (iVar1 == 0) {
      FUN_0c2a4000();
    }
    else if (iVar1 == 2) {
      FUN_0c2a4d74();
    }
    else if (iVar1 == 3) {
      FUN_0c2a3ea0();
    }
  }
  return;
}


