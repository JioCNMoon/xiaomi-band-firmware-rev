// FUN_0c3649b4 @ 0xc3649b4  (thumb)

undefined4 FUN_0c3649b4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_3 + 0x14);
  while( true ) {
    if (piVar2 == (int *)(param_3 + 0x14)) {
      iVar1 = FUN_0c367338(4);
      if (iVar1 != 0) {
        FUN_0ca4ef40(4,0,0x2cc00240,0x2cda153c,param_2);
      }
      iVar1 = FUN_0c367338(7);
      if (iVar1 != 0) {
        FUN_0ca4ef40(7,0,0x2cc00268,0x2cda14b0);
      }
      return 1;
    }
    if (*(ushort *)(piVar2 + 2) == param_2) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2[8] != param_1) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 == 0) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc0028c,0x2cda14b0);
    return 1;
  }
  FUN_0c360c80((param_2 & 0x1f) * 2 + 1);
  iVar1 = FUN_0c367338(6);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc002b4,0x2cda14b0,*(undefined2 *)(piVar2 + 2));
  }
  return 0;
}


