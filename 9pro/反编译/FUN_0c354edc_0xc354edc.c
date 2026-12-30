// FUN_0c354edc @ 0xc354edc  (thumb)

undefined4 FUN_0c354edc(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  byte *pbStack_20;
  uint uStack_1c;
  
  piVar2 = *(int **)(param_1 + 4);
  while( true ) {
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        uStack_1c = piVar2[5];
        pbStack_20 = (byte *)piVar2[6];
      }
      else {
        pbStack_20 = (byte *)((int)piVar2 + 0x11);
        uStack_1c = (uint)(*(byte *)(piVar2 + 4) >> 1);
      }
      iVar1 = FUN_0c354ea6(param_2,&pbStack_20);
      if (-1 < iVar1) break;
      piVar2 = (int *)*piVar2;
    }
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      uStack_1c = *(uint *)(param_2 + 4);
      pbStack_20 = *(byte **)(param_2 + 8);
    }
    else {
      uStack_1c = (uint)(*param_2 >> 1);
      pbStack_20 = param_2 + 1;
    }
    iVar1 = FUN_0c354ea6(piVar2 + 4,&pbStack_20);
    if (-1 < iVar1) break;
    piVar2 = (int *)piVar2[1];
  }
  return 1;
}


