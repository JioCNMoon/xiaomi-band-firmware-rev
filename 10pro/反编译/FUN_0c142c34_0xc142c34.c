// FUN_0c142c34 @ 0xc142c34  (thumb)

int FUN_0c142c34(int param_1,int param_2)

{
  int iVar1;
  int unaff_r5;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    FUN_0c124180(0x2cb2b708,0xcf,0);
LAB_0c142c8e:
    iVar1 = iStack_20;
    if (iStack_20 == 0) {
      iVar1 = -10;
      goto LAB_0c142c64;
    }
  }
  else {
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    iStack_24 = param_2;
    FUN_0c145eb4();
    iVar1 = file_access_or_delete(param_1,&UNK_0c202b81,&iStack_24);
    if (((iVar1 < 0) || (iStack_18 != 0)) || (iStack_14 != 0)) goto LAB_0c142c64;
    iVar1 = iStack_1c;
    if (iStack_1c == 0) goto LAB_0c142c8e;
  }
  iVar1 = FUN_0c148388(iVar1,unaff_r5);
LAB_0c142c64:
  FUN_0c145ee8();
  return iVar1;
}


