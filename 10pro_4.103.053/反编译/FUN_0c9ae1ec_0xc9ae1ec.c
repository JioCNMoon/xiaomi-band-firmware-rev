// FUN_0c9ae1ec @ 0xc9ae1ec  (thumb)

int FUN_0c9ae1ec(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uRam2011f409 = param_1;
  if (cRam2011f3b0 != '\x01') {
    return 0xeb;
  }
  if (cRam2011f404 == '\0') {
    uVar1 = 0;
    uRam2011f3b1 = 3;
  }
  else {
    if (cRam2011f3c1 != -0x1f) {
      cRam2011f404 = 0;
      return 3;
    }
    uVar1 = 4;
    uRam2011f3b1 = uVar1;
  }
  uRam2011f452 = 0;
  uRam2011f40b = 3;
  uRam2011f414 = 0;
  uRam2011f456 = 0;
  uRam2011f3d5 = 0;
  iVar2 = FUN_0c9abc74(uVar1);
  if (iVar2 == 0) {
    cRam2011f3b0 = 5;
    return 0;
  }
  uRam2011f3b1 = 0;
  return iVar2;
}


