// FUN_0c933d00 @ 0xc933d00  (thumb)

bool FUN_0c933d00(undefined4 param_1)

{
  uint uVar1;
  
  (*pcRam2011b06c)(0xd5);
  (*pcRam2011b060)();
  (*pcRam2011b084)(param_1);
  (*pcRam2011b080)();
  uVar1 = (*pcRam2011b078)();
  return uVar1 < 0x1000;
}


