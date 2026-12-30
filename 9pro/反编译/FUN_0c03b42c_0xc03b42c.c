// FUN_0c03b42c @ 0xc03b42c  (thumb)

void FUN_0c03b42c(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int *piVar4;
  
  cVar1 = (char)param_1[2];
  if (cVar1 == '\0') {
    piVar3 = (int *)0x20096658;
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x01') {
        FUN_0c0707a4();
        return;
      }
      iVar2 = FUN_0c064b8a(0x2c5d8d2d,0x5e,0x2c5d8d27);
      param_1[0x19] = iVar2;
      *(undefined4 *)(unaff_r4 + 100) = 9;
      piVar3 = piRam00000025;
      piVar4 = (int *)piRam00000025[1];
      while (piVar3 != (int *)0x21) {
        iVar2 = *piVar3;
        *(int *)piVar3[1] = iVar2;
        *(int *)(iVar2 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0c03b42c();
        piVar3 = piVar4;
        piVar4 = (int *)piVar4[1];
      }
      FUN_0c0707a4(9);
      return;
    }
    piVar3 = (int *)0x20096660;
  }
  iVar2 = *piVar3;
  *param_1 = iVar2;
  param_1[1] = (int)piVar3;
  *(int **)(iVar2 + 4) = param_1;
  *piVar3 = (int)param_1;
  return;
}


