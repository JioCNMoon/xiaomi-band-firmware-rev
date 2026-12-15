// FUN_0c5f002c @ 0xc5f002c  (thumb)

int * FUN_0c5f002c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  if (*(char *)(param_1 + 1) == '\n') {
    switch(*(undefined1 *)(param_1 + 0xc)) {
    case 1:
      piVar1 = (int *)FUN_0c9c1e5c(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = 0x2cdc39d4;
        pcVar4 = (code *)&UNK_0c5f0521;
LAB_0c5f0058:
        iVar3 = 0;
        *piVar1 = iVar2;
        piVar1[1] = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[4] = 0;
        goto LAB_0c5f0062;
      }
      break;
    case 2:
      piVar1 = (int *)FUN_0c9c1e5c(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = 0x2cdc39f8;
        pcVar4 = (code *)&UNK_0c5f063d;
        goto LAB_0c5f0058;
      }
      break;
    case 3:
      piVar1 = (int *)FUN_0c9c1e5c(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = 0x2cdc3a1c;
        pcVar4 = (code *)&UNK_0c5f076d;
        goto LAB_0c5f0058;
      }
      break;
    case 4:
      piVar1 = (int *)FUN_0c9c1e5c(0x18);
      if (piVar1 != (int *)0x0) {
        iVar3 = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        *piVar1 = 0x2cdc39b0;
        piVar1[1] = 0;
        piVar1[4] = 0;
        piVar1[5] = -1;
        pcVar4 = (code *)&UNK_0c5f0331;
        goto LAB_0c5f0062;
      }
      break;
    default:
      piVar1 = (int *)FUN_0c9c1e5c(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = 0x2cdc38b4;
        pcVar4 = (code *)0xc5efb71;
        goto LAB_0c5f0058;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 1) != '\v') {
      return (int *)0x0;
    }
    piVar1 = (int *)FUN_0c9c1e5c(0x14);
    if (piVar1 != (int *)0x0) {
      iVar2 = 0x2cdc38fc;
      pcVar4 = (code *)0xc5efd1d;
      goto LAB_0c5f0058;
    }
  }
  iVar3 = *piVar1;
  pcVar4 = *(code **)(iVar3 + 0x18);
LAB_0c5f0062:
  (*pcVar4)(piVar1,param_1 + 0xc,0,iVar3,param_4);
  return piVar1;
}


