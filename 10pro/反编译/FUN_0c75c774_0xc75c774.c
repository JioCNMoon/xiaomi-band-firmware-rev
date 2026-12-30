// FUN_0c75c774 @ 0xc75c774  (thumb)

undefined4 FUN_0c75c774(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(short *)(param_2 + 10) == 0) {
    uVar2 = 0x2cb2e72c;
  }
  else {
    uVar2 = 0x2cc82590;
  }
  FUN_0c72a0f0(0x2cc8260c,uVar2,param_1,*param_1);
  if (param_1[3] != 0) {
    if (*(short *)(param_2 + 10) != 0) {
      uVar3 = param_1[2] | 2;
      param_1[2] = uVar3;
      goto LAB_0c75c7a8;
    }
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      if (pcRam2013c2a4 != (code *)0x0) {
        (*pcRam2013c2a4)();
        uVar3 = param_1[2];
        goto LAB_0c75c7a8;
      }
    }
    else if (pcRam2013c26c != (code *)0x0) {
      (*pcRam2013c26c)();
    }
  }
  uVar3 = param_1[2];
LAB_0c75c7a8:
  if ((uVar3 & 3) == 0) {
    iVar1 = FUN_0c72abf0(0x2013c2f4,param_1);
    if (iVar1 != 0) {
      FUN_0c72ad28(0x2013c2f4,param_1);
    }
    if (param_1[3] != 0) {
      if (*(byte *)(param_1 + 1) < 3) {
        FUN_0c753f28();
      }
      else {
        FUN_0c754850(param_1[3],0);
      }
    }
    FUN_0c72a0f0(0x2cc825dc,param_1,*param_1);
    if (param_1 == puRam2013c2fc) {
      puRam2013c2fc = (undefined4 *)0x0;
    }
    status_init(param_1 + -2);
  }
  return 1;
}


