// FUN_0c6852b4 @ 0xc6852b4  (thumb)

int FUN_0c6852b4(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int aiStack_88 [22];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  *param_1 = 0x2500202;
  *(undefined4 *)((int)param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 1) = 2;
  param_1[2] = 0;
  iVar5 = FUN_0c65f4d0(0x2cc608bc);
  uStack_30 = 0x2cdcdcec;
  uStack_2c = 0x2cc608bc;
  iStack_28 = iVar5;
  FUN_0ca4ef40(6,0,0x2cc608c8,0x2cc606bc);
  if (iVar5 == 4) {
    uStack_1c = 0;
    iVar5 = FUN_0c65f300(0x2cc608bc,0,&uStack_1c,4);
    if (iVar5 == 0) {
      *param_1 = uStack_1c;
    }
  }
  uVar1 = FUN_0c54c948(0x2cc608ec,0);
  *(undefined1 *)(param_1 + 1) = uVar1;
  iVar5 = FUN_0c6844dc(param_1,0xc);
  if (iVar5 == 0) {
    return 0;
  }
  FUN_0c65f510(0x2cc608bc);
  FUN_0c54bedc(0x2cc608ec);
  while( true ) {
    func_0x0c595e30(aiStack_88,0x2cdbc134,0x6e);
    iVar5 = FUN_0ca21698(1,0x80001,0);
    if (iVar5 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
    }
    else {
      iVar2 = FUN_0ca5cb7c(iVar5,aiStack_88,0x6e);
      if (-1 < iVar2) goto LAB_0c54c2aa;
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
      FUN_0ca2661c(iVar5);
    }
    iVar5 = -iVar2;
    if (iVar5 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (-1 < iVar5) {
LAB_0c54c2aa:
    iVar2 = FUN_0ca5cf98(iVar5,0x2cd296dc,1,0);
    if ((iVar2 < 0) ||
       (uVar3 = FUN_0ca5ce20(iVar5,aiStack_88,4,0), iVar2 = aiStack_88[0], uVar3 < 4)) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = -*piVar4;
    }
    FUN_0ca2661c(iVar5);
    iVar5 = iVar2;
  }
  return iVar5;
}


