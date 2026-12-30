// FUN_0c31d2ac @ 0xc31d2ac  (thumb)

undefined4 FUN_0c31d2ac(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam20105160;
  if (cRam20105160 == '\0') {
    FUN_0c12a25c(0x20105188,0,1);
    cRam20105160 = '\x01';
    uRam20105198 = 0;
    iRam2010519c = 0;
    iRam201051a0 = 0;
    cRam20105194 = cVar1;
  }
  FUN_0c146944(0x20105188);
  if (iRam2010519c == 0) {
    iVar2 = 1;
  }
  else {
    if (iRam201051a0 != 0) {
      FUN_0c1470d0(0x20105188);
      return 0xfffffff0;
    }
    iVar2 = 2;
  }
  *(undefined4 *)((iVar2 + 8) * 4 + 0x20105178) = param_1;
  FUN_0c1470d0(0x20105188);
  return 0;
}


