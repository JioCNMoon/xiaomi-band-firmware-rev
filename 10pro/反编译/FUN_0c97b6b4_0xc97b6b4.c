// FUN_0c97b6b4 @ 0xc97b6b4  (thumb)

int FUN_0c97b6b4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb91a8);
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) &&
         (*(int *)(iVar1 + 0xc) == param_4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 0x20;
    } while (unaff_r4 != iVar2);
  }
  return 0;
}


