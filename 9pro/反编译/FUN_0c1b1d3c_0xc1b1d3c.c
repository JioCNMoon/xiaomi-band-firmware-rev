//  @ 0xc1b1d3c  (thumb)

undefined4 FUN_0c1b1d3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 auStack_170 [16];
  char cStack_160;
  char cStack_15f;
  undefined1 auStack_154 [324];
  
  iVar1 = FUN_0c1b095e();
  if (iVar1 == -1) {
LAB_0c1b1d96:
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(&cStack_160,0,0x150);
    pcVar4 = *(char **)(param_1 + 4);
    if (*pcVar4 == '\n') {
      func_0x0c5119c4(auStack_170,*(undefined4 *)(pcVar4 + 0x10),*(undefined4 *)(pcVar4 + 4));
      iVar1 = func_0x0c512758(auStack_170,0x2c7cd844,&cStack_160);
      if (iVar1 == 0) goto LAB_0c1b1d90;
    }
    else {
LAB_0c1b1d90:
      if (cStack_160 != '\r') goto LAB_0c1b1d96;
    }
    if (cStack_15f == '\n') {
      switch(auStack_154[0]) {
      case 1:
        piVar3 = (int *)func_0x0c17fd9c(0x14);
        if (piVar3 != (int *)0x0) {
          func_0x0c4349c0(piVar3,0,0x14);
          func_0x0c474948(piVar3);
          iVar1 = 0x2c67c598;
LAB_0c1b1db6:
          *piVar3 = iVar1;
        }
        break;
      case 2:
        piVar3 = (int *)func_0x0c17fd9c(0x14);
        if (piVar3 != (int *)0x0) {
          func_0x0c4349c0(piVar3,0,0x14);
          func_0x0c474948(piVar3);
          iVar1 = 0x2c67c52c;
          goto LAB_0c1b1db6;
        }
        break;
      case 3:
        piVar3 = (int *)func_0x0c17fd9c(0x14);
        if (piVar3 != (int *)0x0) {
          func_0x0c4349c0(piVar3,0,0x14);
          func_0x0c474948(piVar3);
          iVar1 = 0x2c67c550;
          goto LAB_0c1b1db6;
        }
        break;
      case 4:
        piVar3 = (int *)func_0x0c17fd9c(0x18);
        if (piVar3 != (int *)0x0) {
          func_0x0c4349c0(piVar3,0,0x18);
          func_0x0c474948(piVar3);
          *piVar3 = 0x2c67c4c0;
          piVar3[5] = -1;
        }
        break;
      default:
        piVar3 = (int *)func_0x0c17fd9c(0x14);
        if (piVar3 != (int *)0x0) {
          func_0x0c4349c0(piVar3,0,0x14);
          func_0x0c474948(piVar3);
          iVar1 = 0x2c67c574;
          goto LAB_0c1b1db6;
        }
      }
    }
    else {
      if (cStack_15f != '\v') goto LAB_0c1b1d96;
      piVar3 = (int *)func_0x0c17fd9c(0x14);
      if (piVar3 != (int *)0x0) {
        func_0x0c4349c0(piVar3,0,0x14);
        func_0x0c474948(piVar3);
        iVar1 = 0x2c67c5bc;
        goto LAB_0c1b1db6;
      }
    }
    (**(code **)(*piVar3 + 0x18))(piVar3,auStack_154,0);
    piVar3[4] = *(int *)(param_1 + 0x10);
    (**(code **)(*piVar3 + 0x14))(piVar3);
    FUN_0c1b1cdc(piVar3);
    func_0x0c5128a4(0x2c7cd844,&cStack_160);
    uVar2 = 0;
  }
  return uVar2;
}


