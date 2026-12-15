// FUN_0c85c2a8 @ 0xc85c2a8  (thumb)

int FUN_0c85c2a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int unaff_r4;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    pcVar1 = (char *)(**(code **)(param_1 + 0x60))();
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      func_0x0c596e18(unaff_r7 + 2,0,0x30);
      if ((unaff_r6 == (int *)0x0) || (*unaff_r6 < 1)) {
        uVar2 = 0;
        pcVar5 = *(code **)(unaff_r4 + 0x34);
      }
      else {
        uVar2 = (**(code **)(unaff_r4 + 0x38))();
        pcVar5 = *(code **)(unaff_r4 + 0x34);
      }
      if (unaff_r8 == 0) {
        uVar3 = (*pcVar5)();
        unaff_r7[4] = uVar3;
        unaff_r7[5] = unaff_r7[1];
        unaff_r7[6] = param_3;
        unaff_r7[7] = *unaff_r7;
        pcVar5 = *(code **)(unaff_r4 + 0x84);
        *(undefined2 *)((int)unaff_r7 + 10) = 0xe;
        unaff_r7[8] = uVar2;
        *(undefined1 *)(unaff_r7 + 2) = 0xd;
        iVar4 = (*pcVar5)();
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
        pcVar1[0x14] = '\0';
        pcVar1[0x15] = '\0';
        pcVar1[0x16] = '\0';
        pcVar1[0x17] = '\0';
      }
      else {
        uVar3 = (*pcVar5)();
        unaff_r7[4] = uVar3;
        unaff_r7[5] = unaff_r7[1];
        unaff_r7[6] = param_3;
        unaff_r7[7] = *unaff_r7;
        pcVar5 = *(code **)(unaff_r4 + 0x84);
        *(undefined2 *)((int)unaff_r7 + 10) = 0xd;
        unaff_r7[8] = uVar2;
        *(undefined1 *)(unaff_r7 + 2) = 0xc;
        iVar4 = (*pcVar5)();
        if (0 < iVar4) {
          pcVar1[0x10] = -0x30;
          pcVar1[0x11] = '\a';
          pcVar1[0x12] = '\0';
          pcVar1[0x13] = '\0';
          pcVar1[0x14] = '\0';
          pcVar1[0x15] = '\0';
          pcVar1[0x16] = '\0';
          pcVar1[0x17] = '\0';
          iVar4 = (**(code **)(unaff_r4 + 0x4c))();
        }
      }
      (**(code **)(unaff_r4 + 0x44))(uVar2,1);
      return iVar4;
    }
    FUN_0ca4ef40(4,0,0x2ccbecd0,0x2ccbe684);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684);
  }
  return -1;
}


