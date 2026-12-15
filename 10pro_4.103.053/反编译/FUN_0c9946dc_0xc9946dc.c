// FUN_0c9946dc @ 0xc9946dc  (thumb)

int FUN_0c9946dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam2011e200;
  if ((*(int *)(iRam2011e200 + 0xc) != param_1) || (param_2 != 0)) {
    return param_1;
  }
  if (cRam200ec114 != '\0') {
    cRam200ec114 = cRam200ec114 + -1;
    *(undefined1 *)(iRam2011e200 + 0x25) = 1;
    *(undefined1 *)(iVar1 + 0x24) = 1;
  }
  if (*(int *)(iVar1 + 0x48) == 0) {
    return 0;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_0ca40254(0);
    iVar1 = 0xf1;
    FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar2);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


