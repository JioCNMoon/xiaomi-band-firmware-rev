// FUN_0c25cc24 @ 0xc25cc24  (thumb)

int FUN_0c25cc24(char *param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_20 = 0;
  uStack_1c = 0;
  if (param_1 != (char *)0x0) {
    uVar1 = func_0x0c4c85b0();
    if (8000000 < uVar1) {
      return 0x2b;
    }
    iVar2 = FUN_0c2651e4(param_1,uVar1,&iStack_20,&uStack_1c,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((iStack_20 == 0) && (*param_1 == ':')) &&
       (iStack_20 = (*pcRam200c9ae4)(0x2cb31d9c), iStack_20 == 0)) {
      iVar2 = 0x1b;
      goto LAB_0c25cc5c;
    }
  }
  iVar2 = 0;
LAB_0c25cc5c:
  (*pcRam200c9aec)(*param_2);
  *param_2 = iStack_20;
  (*pcRam200c9aec)(*param_3);
  *param_3 = uStack_1c;
  return iVar2;
}


