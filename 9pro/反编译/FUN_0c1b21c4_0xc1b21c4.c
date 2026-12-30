// FUN_0c1b21c4 @ 0xc1b21c4  (thumb)

int FUN_0c1b21c4(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uStack_11;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != -1) {
    uStack_11 = 10;
    piVar2 = (int *)FUN_0c1b15ec();
    piVar2[4] = param_1[4];
    (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_11,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0c1b1cdc(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


