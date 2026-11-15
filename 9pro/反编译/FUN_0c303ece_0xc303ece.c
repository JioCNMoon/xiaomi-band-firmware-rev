//  @ 0xc303ece  (thumb)

int FUN_0c303ece(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iStack_28;
  int aiStack_24 [2];
  
  iStack_28 = param_4;
  if ((param_1 != 0) && (param_2 != 0)) goto LAB_0c303eea;
  uVar3 = 0x8a6;
  while( true ) {
    while( true ) {
      param_1 = func_0x0c064b8a(0x2c6f0d92,uVar3,0);
LAB_0c303eea:
      piVar4 = *(int **)(param_1 + 0x1c);
      if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) break;
      uVar3 = 0x8ab;
    }
    piVar5 = piVar4 + 2;
    iVar1 = func_0x0c069e40(piVar5);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar2 = FUN_0c303e64(piVar4,param_2,&iStack_28,aiStack_24);
    iVar1 = iStack_28;
    if (iVar2 < 0) goto LAB_0c303f52;
    if (iStack_28 != 0) break;
    uVar3 = 0x8c0;
  }
  iVar2 = func_0x0c066682(param_2,0x2f);
  if (iVar2 != 0) {
    param_2 = iVar2 + 1;
  }
  iVar2 = FUN_0c303d52(aiStack_24[0],param_2);
  if (iVar2 < 0) {
    FUN_0c3009f8(iVar1);
    *(char *)(aiStack_24[0] + 0x19) = *(char *)(aiStack_24[0] + 0x19) + -1;
    func_0x0c069ed4(aiStack_24[0]);
LAB_0c303f52:
    func_0x0c069ed4(piVar5);
  }
  else {
    if (*(byte *)(iVar1 + 0x19) < 2) {
      func_0x0c481b5c(iVar1);
      func_0x0c070790(*(undefined4 *)(iVar1 + 0x20));
      func_0x0c070790(iVar1);
    }
    else {
      *(byte *)(iVar1 + 0x1a) = *(byte *)(iVar1 + 0x1a) | 1;
      *(byte *)(iVar1 + 0x19) = *(byte *)(iVar1 + 0x19) - 1;
      func_0x0c069ed4(iVar1);
    }
    *(char *)(aiStack_24[0] + 0x19) = *(char *)(aiStack_24[0] + 0x19) + -1;
    func_0x0c069ed4(aiStack_24[0]);
    func_0x0c069ed4(piVar5);
    iVar2 = 0;
  }
  return iVar2;
}


