// FUN_0c25a160 @ 0xc25a160  (thumb)

undefined8 FUN_0c25a160(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iStack_10;
  int iStack_c;
  
  iStack_10 = param_3;
  iStack_c = param_4;
  iVar1 = FUN_0c2599a8(param_1,&iStack_10);
  if (iVar1 == 0) {
    if (iStack_c == -1 && iStack_10 == -1) {
      iStack_10 = 0;
      iStack_c = 0;
    }
  }
  else {
    iStack_10 = -1;
    iStack_c = -1;
  }
  return CONCAT44(iStack_c,iStack_10);
}


