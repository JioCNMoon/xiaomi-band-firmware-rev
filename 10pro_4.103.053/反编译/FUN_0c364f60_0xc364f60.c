// FUN_0c364f60 @ 0xc364f60  (thumb)

undefined4 FUN_0c364f60(undefined4 param_1,uint param_2,int param_3)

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
      return 1;
    }
    if (*(ushort *)(piVar2 + 2) == param_2) break;
    piVar2 = (int *)*piVar2;
  }
  FUN_0c360af8((param_2 & 0x1f) * 2 + 1);
  FUN_0c364ea4(piVar2);
  return 0;
}


