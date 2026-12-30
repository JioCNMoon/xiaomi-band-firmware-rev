// FUN_0c30b0e6 @ 0xc30b0e6  (thumb)

undefined4 FUN_0c30b0e6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xda4);
    }
  }
  iStack_2c = 0;
  iStack_28 = 0;
  aiStack_24[0] = 0;
  iVar1 = FUN_0c3078d0(param_2);
  if (iVar1 < 0) {
    FUN_0c2ff1ae(0xffffffdc);
    return 0xffffffff;
  }
  FUN_0c3029d4();
  iVar1 = FUN_0c30ae50(param_1,param_2,0,1,&iStack_2c,&iStack_28,aiStack_24);
  if (iVar1 != 0) {
    iVar1 = FUN_0c30aeb8(iVar1,0,aiStack_24);
  }
  if ((iStack_2c == 0) && (iStack_28 != 0)) {
    uVar2 = 0xffffffec;
  }
  else if (aiStack_24[0] == 0) {
    if ((iStack_2c != 0) && (iVar1 != 0)) {
      uVar2 = FUN_0c30b038(iVar1,param_3);
      goto LAB_0c30b170;
    }
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0xffffffd8;
  }
  FUN_0c2ff1ae(uVar2);
  uVar2 = 0xffffffff;
LAB_0c30b170:
  FUN_0c302580();
  return uVar2;
}


