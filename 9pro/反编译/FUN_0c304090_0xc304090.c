//  @ 0xc304090  (thumb)

int FUN_0c304090(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iStack_28;
  int aiStack_24 [2];
  
  if ((param_1 != 0) && (param_2 != 0)) goto LAB_0c3040aa;
  uVar3 = 0x934;
  while( true ) {
    param_1 = func_0x0c064b8a(0x2c6f0d92,uVar3,0);
LAB_0c3040aa:
    piVar4 = *(int **)(param_1 + 0x1c);
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) break;
    uVar3 = 0x939;
  }
  piVar5 = piVar4 + 2;
  iVar2 = func_0x0c069e40(piVar5);
  if (-1 < iVar2) {
    uVar3 = func_0x0c434888(param_2);
    iVar2 = FUN_0c303fa8(piVar4,param_2,uVar3,&iStack_28,aiStack_24);
    if (-1 < iVar2) {
      if ((*(short *)(iStack_28 + 0x1a) == 0) && (*(byte *)(iStack_28 + 0x19) < 2)) {
        iVar2 = func_0x0c066682(param_2,0x2f);
        if ((iVar2 != 0) &&
           ((*(char *)(iVar2 + 1) != '\0' ||
            (iVar2 = func_0x0c45b3b0(param_2,iVar2 - param_2), iVar2 != 0)))) {
          param_2 = iVar2 + 1;
        }
        iVar1 = aiStack_24[0];
        iVar2 = FUN_0c303d52(aiStack_24[0],param_2);
        if (-1 < iVar2) {
          func_0x0c481b5c(iStack_28);
          func_0x0c070790(*(undefined4 *)(iStack_28 + 0x1c));
          func_0x0c070790(iStack_28);
          *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
          func_0x0c069ed4(iVar1);
          func_0x0c069ed4(piVar5);
          return 0;
        }
      }
      else {
        iVar2 = -0x10;
      }
      *(char *)(iStack_28 + 0x19) = *(char *)(iStack_28 + 0x19) + -1;
      func_0x0c069ed4(iStack_28);
      *(char *)(aiStack_24[0] + 0x19) = *(char *)(aiStack_24[0] + 0x19) + -1;
      func_0x0c069ed4();
    }
    func_0x0c069ed4(piVar5);
  }
  return iVar2;
}


