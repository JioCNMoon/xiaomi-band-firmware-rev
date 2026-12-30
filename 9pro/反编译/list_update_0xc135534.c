// list_update @ 0xc135534  (thumb)

int list_update(char *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = 0;
  iStack_1c = 0;
  if (param_1 != (char *)0x0) {
    uVar1 = func_0x0c434888();
    iVar2 = FUN_0c135348(param_1,uVar1,&iStack_1c,&uStack_20,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((iStack_1c == 0) && (*param_1 == ':')) &&
       (iStack_1c = (*pcRam200a1a04)(0x2c62996e), iStack_1c == 0)) {
      iVar2 = 0x1b;
      goto LAB_0c135588;
    }
  }
  iVar2 = 0;
LAB_0c135588:
  (*pcRam200a19cc)(*param_2);
  *param_2 = iStack_1c;
  (*pcRam200a19cc)(*param_3);
  *param_3 = uStack_20;
  return iVar2;
}


