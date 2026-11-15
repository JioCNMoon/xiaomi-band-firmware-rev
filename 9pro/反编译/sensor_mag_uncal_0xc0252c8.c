// sensor_mag_uncal @ 0xc0252c8  (thumb)

void sensor_mag_uncal(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x924);
  if (0 < iVar4) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 2;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x7fff / (iVar4 + 1);
      *(short *)(param_1 + iVar1 + 0xfd4) = (short)iVar2;
    } while (iVar3 < iVar4);
  }
  *(undefined4 *)(param_1 + 0x1034) = 0;
  *(undefined4 *)(param_1 + 0x1038) = 0x307880;
  return;
}


