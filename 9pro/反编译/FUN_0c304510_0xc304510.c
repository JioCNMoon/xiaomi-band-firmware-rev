//  @ 0xc304510  (thumb)

int FUN_0c304510(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) goto LAB_0c30452e;
  uVar3 = 0x9a6;
  while( true ) {
    param_1 = func_0x0c064b8a(0x2c6f0d92,uVar3,0);
LAB_0c30452e:
    piVar4 = *(int **)(param_1 + 0x1c);
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) break;
    uVar3 = 0x9ab;
  }
  iVar1 = func_0x0c069e40(piVar4 + 2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = func_0x0c066682(param_3,0x2f);
  if ((iVar1 == 0) ||
     ((*(char *)(iVar1 + 1) == '\0' &&
      (iVar1 = func_0x0c45b3b0(param_3,iVar1 - param_3), iVar1 == 0)))) {
    iVar1 = *piVar4;
    iStack_28 = iVar1;
    func_0x0c069e40(iVar1);
    *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
  }
  else {
    iVar2 = FUN_0c303fa8(piVar4,param_3,iVar1 - param_3,&iStack_28,0);
    if (iVar2 < 0) goto LAB_0c3045ae;
    param_3 = iVar1 + 1;
  }
  iVar1 = iStack_28;
  uVar3 = func_0x0c434888(param_3);
  iVar2 = FUN_0c303cfc(iVar1,param_3,uVar3);
  if (iVar2 == -2) {
    uVar3 = func_0x0c434888(param_2);
    iVar2 = FUN_0c303da4(piVar4,param_2,uVar3,&uStack_2c,&iStack_24);
    if (-1 < iVar2) {
      iVar2 = func_0x0c066682(param_2,0x2f);
      if ((iVar2 != 0) &&
         ((*(char *)(iVar2 + 1) != '\0' ||
          (iVar2 = func_0x0c45b3b0(param_2,iVar2 - param_2), iVar2 != 0)))) {
        param_2 = iVar2 + 1;
      }
      iVar2 = FUN_0c303d52(iStack_24,param_2);
      if (-1 < iVar2) {
        iVar2 = FUN_0c2fec72(iVar1,uStack_2c,param_3);
      }
      *(char *)(iStack_24 + 0x19) = *(char *)(iStack_24 + 0x19) + -1;
      func_0x0c069ed4(iStack_24);
      FUN_0c300a3c(uStack_2c);
    }
  }
  else if (-1 < iVar2) {
    iVar2 = -0x11;
  }
  *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
  func_0x0c069ed4(iVar1);
LAB_0c3045ae:
  func_0x0c069ed4(piVar4 + 2);
  return iVar2;
}


