// FUN_0c7da6bc @ 0xc7da6bc  (thumb)

void FUN_0c7da6bc(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  
  piVar1 = piRam201121e4;
  if (piRam201121e4 == (int *)0x0) {
    piVar1 = (int *)func_0x0c596910(0x1e4);
    piRam201121e4 = piVar1;
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca2dd0,0x2cc946f0,0x2cde70d8);
      return;
    }
    func_0x0c596e18(piVar1 + 1,0,0x30);
    piVar1[1] = (int)&UNK_0c7da975;
    piVar1[5] = 0x120;
    piVar1[3] = 0x80018;
    func_0x0c596e18(piVar1 + 0xd,0,0x30);
    piVar1[0xd] = (int)&UNK_0c7daac9;
    piVar1[0xf] = 0x380018;
    piVar1[0x12] = 0x25;
    func_0x0c596e18(piVar1 + 0x19,0,0x30);
    piVar1[0x19] = (int)&UNK_0c7db351;
    piVar1[0x1b] = 0x610018;
    piVar1[0x1e] = 0x5f;
    func_0x0c596e18(piVar1 + 0x25,0,0x30);
    piVar1[0x25] = (int)&UNK_0c7daa0d;
    piVar1[0x27] = 0xab0018;
    func_0x0c596e18(piVar1 + 0x31,0,0x30);
    piVar1[0x31] = (int)&UNK_0c7db3b1;
    piVar1[0x33] = 0x1090018;
    func_0x0c596e18(piVar1 + 0x3d,0,0x30);
    piVar1[0x3d] = (int)&UNK_0c7da8b1;
    piVar1[0x41] = 100;
    piVar1[0x42] = 100;
    piVar1[0x3f] = 0xdc00dc;
    func_0x0c596e18(piVar1 + 0x49,0,0x30);
    piVar1[0x49] = (int)&UNK_0c7dadfd;
    piVar1[0x4b] = 0x11800f0;
    func_0x0c596e18(piVar1 + 0x55,0,0x30);
    piVar1[0x55] = (int)&UNK_0c7db249;
    piVar1[0x59] = 0xf0;
    piVar1[0x57] = 0x80018;
    func_0x0c596e18(piVar1 + 0x61,0,0x30);
    piVar1[0x61] = (int)&UNK_0c7daec5;
    piVar1[99] = 0xd20018;
    piVar1[0x65] = 0x118;
  }
  *piVar1 = (int)param_1;
  psVar5 = (short *)param_1[3];
  if ((psVar5 != (short *)0x0) && (*(byte *)((int)param_1 + 9) != 0)) {
    psVar6 = psVar5;
    do {
      psVar7 = psVar6 + 1;
      if (*psVar6 == 0x201) {
        uVar2 = 0x197;
        uVar3 = 0x14d;
        goto LAB_0c7da6f8;
      }
      psVar6 = psVar7;
    } while (psVar5 + *(byte *)((int)param_1 + 9) != psVar7);
  }
  uVar2 = 0xab;
  uVar3 = 0x61;
LAB_0c7da6f8:
  uVar4 = 0x32b;
  *(undefined2 *)((int)piVar1 + 0x9e) = uVar2;
  *(undefined2 *)((int)piVar1 + 0x6e) = uVar3;
  if (*param_1 == 0x32b) {
    uVar4 = 0x82;
  }
  if (*param_1 == 0x32b) {
    *(undefined2 *)((int)piVar1 + 0x9e) = uVar4;
  }
  return;
}


