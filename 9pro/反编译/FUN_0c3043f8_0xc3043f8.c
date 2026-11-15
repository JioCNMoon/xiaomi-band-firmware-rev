//  @ 0xc3043f8  (thumb)

int FUN_0c3043f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int aiStack_24 [2];
  
  if ((param_1 != 0) && (param_2 != 0)) goto LAB_0c304412;
  uVar4 = 0x911;
  while( true ) {
    param_1 = func_0x0c064b8a(0x2c6f0d92,uVar4,0);
LAB_0c304412:
    piVar5 = *(int **)(param_1 + 0x1c);
    if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) break;
    uVar4 = 0x916;
  }
  iVar1 = func_0x0c069e40(piVar5 + 2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = func_0x0c066682(param_2,0x2f);
  if ((iVar1 == 0) ||
     ((*(char *)(iVar1 + 1) == '\0' &&
      (iVar1 = func_0x0c45b3b0(param_2,iVar1 - param_2), iVar1 == 0)))) {
    iVar1 = *piVar5;
    aiStack_24[0] = iVar1;
    iVar2 = func_0x0c069e40(iVar1);
    if (iVar2 < 0) goto LAB_0c3044f6;
    *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
  }
  else {
    iVar2 = FUN_0c303fa8(piVar5,param_2,iVar1 - param_2,aiStack_24,0);
    if (iVar2 < 0) goto LAB_0c3044f6;
    param_2 = iVar1 + 1;
  }
  iVar1 = aiStack_24[0];
  uVar4 = func_0x0c434888(param_2);
  iVar2 = FUN_0c303cfc(iVar1,param_2,uVar4);
  if (iVar2 == -2) {
    iVar3 = FUN_0c2fed08();
    if (iVar3 == 0) {
      iVar2 = -0xc;
    }
    else {
      iVar2 = FUN_0c2fec72(iVar1,iVar3,param_2);
      if (-1 < iVar2) {
        *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
        func_0x0c069ed4(iVar1);
        iVar2 = 0;
        goto LAB_0c3044f6;
      }
      func_0x0c481b5c(iVar3);
      func_0x0c070790(iVar3);
    }
  }
  else if (-1 < iVar2) {
    iVar2 = -0x11;
  }
  *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
  func_0x0c069ed4(iVar1);
LAB_0c3044f6:
  func_0x0c069ed4(piVar5 + 2);
  return iVar2;
}


