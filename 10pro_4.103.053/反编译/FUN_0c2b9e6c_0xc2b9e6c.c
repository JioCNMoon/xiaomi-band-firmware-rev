// FUN_0c2b9e6c @ 0xc2b9e6c  (thumb)

int FUN_0c2b9e6c(char *param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_20 = 0;
  uStack_1c = 0;
  if (param_1 != (char *)0x0) {
    uVar1 = func_0x0c5975d8();
    if (8000000 < uVar1) {
      return 0x2b;
    }
    iVar2 = FUN_0c2c2418(param_1,uVar1,&iStack_20,&uStack_1c,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((iStack_20 == 0) && (*param_1 == ':')) &&
       (iStack_20 = (*pcRam200d300c)(0x2ccef414), iStack_20 == 0)) {
      iVar2 = 0x1b;
      goto LAB_0c2b9eae;
    }
  }
  iVar2 = 0;
LAB_0c2b9eae:
  (*pcRam200d3014)(*param_2);
  *param_2 = iStack_20;
  (*pcRam200d3014)(*param_3);
  *param_3 = uStack_1c;
  return iVar2;
}


