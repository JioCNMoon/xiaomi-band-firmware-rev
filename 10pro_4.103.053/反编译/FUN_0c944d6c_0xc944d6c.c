// FUN_0c944d6c @ 0xc944d6c  (thumb)

int FUN_0c944d6c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_24;
  
  piVar4 = (int *)(param_1 + 0x44);
  (**(code **)(*(int *)(param_1 + 0x54) + 0x10))(*(int *)(param_1 + 0x54),0);
  iVar1 = FUN_0ca42b98(piVar4);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == 6) {
    uStack_24 = 0xa0122;
    FUN_0c9448b4(param_1,&uStack_24,4);
    uStack_24 = 0x20135;
    FUN_0c9448b4(param_1,&uStack_24,4);
    uStack_24 = 0x630100;
    FUN_0c9448b4(param_1,&uStack_24,4);
    uStack_24 = 0x64007f;
    FUN_0c9448b4(param_1,&uStack_24,4);
  }
  else if (param_2 == 0xb) {
    if (*(short *)(param_1 + 0x14) == -0x19cf) goto LAB_0c944ec8;
    uStack_24 = 0x1f0122;
    FUN_0c9448b4(param_1,&uStack_24,4);
    uStack_24 = 0x90135;
    FUN_0c9448b4(param_1,&uStack_24,4);
    uStack_24 = 0xf00100;
    goto LAB_0c944e5a;
  }
  do {
    uStack_24 = CONCAT22((ushort)param_2 & 0xff,0x10);
    iVar1 = 10;
    FUN_0c9448b4(param_1,&uStack_24,4);
    do {
      iVar2 = FUN_0c944824(param_1,0);
      if (iVar2 == 0) break;
      FUN_0ca545cc(400000);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0ca545cc(400000);
    param_2 = 10;
    do {
      iVar1 = FUN_0c944824(param_1,3);
      if (iVar1 == 0) break;
      iVar1 = FUN_0ca545cc(20000);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    iVar2 = *piVar4;
    if (-1 < *(int *)(param_1 + 0x48) << 0x1d) break;
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c944ec8:
    uStack_24 = 0xf003f7;
    FUN_0c9448b4(param_1,&uStack_24,4);
    uStack_24 = 0x1f03f8;
    FUN_0c9448b4(param_1,&uStack_24,4);
    uStack_24 = 0x903f9;
LAB_0c944e5a:
    FUN_0c9448b4(param_1,&uStack_24,4);
    uStack_24 = 0x64007f;
    FUN_0c9448b4(param_1,&uStack_24,4);
  } while( true );
  if (-1 < iVar2) {
    if (iVar2 == 0x7fffffff) goto LAB_0c944e1c;
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    if (iVar3 == iVar2) {
      *piVar4 = iVar2 + 1;
      iVar1 = 0;
    }
    if (iVar3 == iVar2 && iVar1 == 0) goto LAB_0c944e1c;
  }
  FUN_0ca67ffc(piVar4);
LAB_0c944e1c:
  (**(code **)(*(int *)(param_1 + 0x54) + 0x10))(*(int *)(param_1 + 0x54),1);
  return 0;
}


