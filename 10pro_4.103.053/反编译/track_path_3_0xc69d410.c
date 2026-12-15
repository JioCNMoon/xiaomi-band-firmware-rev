// track_path_3 @ 0xc69d410  (thumb)

void track_path_3(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam20108b50;
  if ((param_1 != 0) && (piRam20108b50 != (int *)0x0)) {
    iVar1 = *piRam20108b50;
    *(undefined1 *)(piRam20108b50 + 2) = 0;
    if (iVar1 != 0) {
      func_0x0c596b38();
      piVar2 = piRam20108b50;
    }
    *piVar2 = 0;
    func_0x0c5972e8(param_1);
    if (piRam20108b50 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam20108b50 = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc65514,0x2cc65e90,0x2cdcf2c0);
  return;
}


