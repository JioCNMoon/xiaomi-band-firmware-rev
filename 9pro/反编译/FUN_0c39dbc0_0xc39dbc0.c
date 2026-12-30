// FUN_0c39dbc0 @ 0xc39dbc0  (thumb)

void FUN_0c39dbc0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)iRam200d61e4;
  do {
    if (piVar2 == (int *)0x0) {
      iVar1 = 0x2c62996e;
LAB_0c39dbea:
      *param_2 = iVar1;
      return;
    }
    if ((uint)*(byte *)(piVar2 + 5) ==
        ((uint)*(byte *)(*(int *)(param_1 + 0x240) + 0x3c) << 0x1d) >> 0x1f) {
      if ((int)((uint)*(byte *)(piVar2 + 2) << 0x1f) < 0) {
        iVar1 = piVar2[4];
      }
      else {
        iVar1 = (int)piVar2 + 9;
      }
      goto LAB_0c39dbea;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


