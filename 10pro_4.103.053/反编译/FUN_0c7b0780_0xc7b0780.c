// FUN_0c7b0780 @ 0xc7b0780  (thumb)

void FUN_0c7b0780(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc9b02c,0x2cc93848,0x2cde4950);
  if (piRam2011208c == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b050,0x2cc93848,0x2cde4950);
  }
  else {
    iVar1 = *piRam2011208c;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9b064,0x2cc93848,0x2cde4950);
      if (piRam2011208c != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam2011208c = (int *)0x0;
    }
    else {
      if (*(int *)(iVar1 + 0x50) != 0) {
        func_0x0c596ec8();
        piVar2 = piRam2011208c;
        *(undefined4 *)(*piRam2011208c + 0x50) = 0;
        iVar1 = *piVar2;
      }
      (*pcRam200eaec4)(*(undefined4 *)(iVar1 + 4),0x2cc9ad50);
      piVar2 = piRam2011208c;
      *(undefined1 *)(*piRam2011208c + 0x41) = 0;
      *(undefined1 *)(*piVar2 + 0x3d) = 0;
      *(undefined1 *)(*piVar2 + 0x40) = 0;
      *(undefined1 *)(*piVar2 + 0x3c) = 0;
      *(undefined1 *)(*piVar2 + 0x43) = 0;
      *(undefined4 *)(*piVar2 + 4) = 0;
      *(undefined4 *)(*piVar2 + 8) = 0;
      *(undefined4 *)(*piVar2 + 0x10) = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
      *(undefined2 *)((int)piVar2 + 0x46) = 0;
      *(undefined1 *)(piVar2 + 0x12) = 0;
      if (piVar2[6] != 0) {
        func_0x0c596ec8();
        piVar2 = piRam2011208c;
        piRam2011208c[6] = 0;
      }
      *(undefined1 *)(piVar2 + 7) = 0;
      if (*(char *)((int)piVar2 + 9) != '\0') {
        FUN_0c77c828(0x94);
        *(undefined1 *)((int)piRam2011208c + 9) = 0;
      }
      FUN_0c77cd58();
      FUN_0c7bbed4();
      FUN_0c86ef60(&UNK_0c7b0ad9);
      FUN_0c79dac4();
      (**(code **)(piRam2011208c[1] + 0x50))(piRam2011208c[1],*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_0c390d98(0xc7b007d,0);
      FUN_0c390d98(0xc7afdd9,0);
      iVar1 = *piRam2011208c;
      if (*(char *)(iVar1 + 0x45) != '\0') {
        FUN_0c76dd18(1,4,2,5);
        iVar1 = *piRam2011208c;
      }
      *(undefined1 *)(iVar1 + 0x47) = 0;
      FUN_0c7b9cac();
      FUN_0c78aa18(piRam2011208c[1]);
      if (*piRam2011208c != 0) {
        func_0x0c596b38();
      }
      piVar2 = piRam2011208c;
      *piRam2011208c = 0;
      func_0x0c596b38(piVar2);
      piRam2011208c = (int *)0x0;
    }
  }
  return;
}


