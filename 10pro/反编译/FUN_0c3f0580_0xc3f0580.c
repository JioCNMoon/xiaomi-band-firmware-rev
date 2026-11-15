// FUN_0c3f0580 @ 0xc3f0580  (FUN_0c3a2658)

int * FUN_0c3f0580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  if (*(char *)(param_1 + 1) == '\n') {
    switch(*(undefined1 *)(param_1 + 0xc)) {
    case 1:
      piVar1 = (int *)func_0x0c689664(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = 0x2cd18374;
        pcVar4 = (code *)&UNK_0c4b0a45;
LAB_0c3f05ac:
        iVar3 = 0;
        *piVar1 = iVar2;
        piVar1[1] = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[4] = 0;
        goto LAB_0c3f05b6;
      }
      break;
    case 2:
      piVar1 = (int *)func_0x0c689664(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = 0x2cd18398;
        pcVar4 = (code *)&UNK_0c4b0b55;
        goto LAB_0c3f05ac;
      }
      break;
    case 3:
      piVar1 = (int *)func_0x0c689664(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = 0x2cd183bc;
        pcVar4 = (code *)&UNK_0c4b0c81;
        goto LAB_0c3f05ac;
      }
      break;
    case 4:
      piVar1 = (int *)func_0x0c689664(0x18);
      if (piVar1 != (int *)0x0) {
        iVar3 = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        *piVar1 = 0x2cd18350;
        piVar1[1] = 0;
        piVar1[4] = 0;
        piVar1[5] = -1;
        pcVar4 = (code *)&UNK_0c4b086d;
        goto LAB_0c3f05b6;
      }
      break;
    default:
      piVar1 = (int *)func_0x0c689664(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = 0x2cd18254;
        pcVar4 = (code *)&UNK_0c4b00d5;
        goto LAB_0c3f05ac;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 1) != '\v') {
      return (int *)0x0;
    }
    piVar1 = (int *)func_0x0c689664(0x14);
    if (piVar1 != (int *)0x0) {
      iVar2 = 0x2cd1829c;
      pcVar4 = (code *)&UNK_0c4b0279;
      goto LAB_0c3f05ac;
    }
  }
  iVar3 = *piVar1;
  pcVar4 = *(code **)(iVar3 + 0x18);
LAB_0c3f05b6:
  (*pcVar4)(piVar1,param_1 + 0xc,0,iVar3,param_4);
  return piVar1;
}


