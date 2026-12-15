// lv_bin_decoder_init @ 0xc8ff34e  (thumb)

void lv_bin_decoder_init(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *unaff_r7;
  
  piVar1 = (int *)FUN_0c8fe908();
  pcVar3 = *(code **)(iRam200eb21c + 0xb0);
  (*pcVar3)(0x2cc6dda8,0x2cc6e180,piVar1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r7[1];
  *unaff_r7 = pcVar3;
  do {
    iVar2 = piVar1[3];
    piVar4 = (int *)*piVar1;
    if (-1 < iVar2 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar1[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
}


