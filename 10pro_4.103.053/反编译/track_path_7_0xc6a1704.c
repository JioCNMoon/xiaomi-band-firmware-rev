// track_path_7 @ 0xc6a1704  (thumb)

void track_path_7(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = piRam20108b64;
  if ((param_1 != 0) && (piRam20108b64 != (int *)0x0)) {
    piVar1 = piRam20108b64 + 8;
    *(undefined1 *)(piRam20108b64 + 7) = 0;
    if (*piVar1 != 0) {
      FUN_0c8f7404();
      piVar2 = piRam20108b64;
      piRam20108b64[8] = 0;
    }
    if (*piVar2 != 0) {
      func_0x0c596b38();
      piVar2 = piRam20108b64;
    }
    *piVar2 = 0;
    func_0x0c5972e8(param_1);
    if (piRam20108b64 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam20108b64 = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc65d04,0x2cc65e90,0x2cdcf540);
  return;
}


