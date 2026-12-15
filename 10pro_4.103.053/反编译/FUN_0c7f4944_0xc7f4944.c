// FUN_0c7f4944 @ 0xc7f4944  (thumb)

int FUN_0c7f4944(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int aiStack_88 [28];
  
  FUN_0c54c84c(0x2cbcf324,param_2);
  while( true ) {
    func_0x0c595e30(aiStack_88,0x2cdbc134,0x6e);
    iVar1 = FUN_0ca21698(1,0x80001,0);
    if (iVar1 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
    }
    else {
      iVar2 = FUN_0ca5cb7c(iVar1,aiStack_88,0x6e);
      if (-1 < iVar2) goto LAB_0c54c2aa;
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
      FUN_0ca2661c(iVar1);
    }
    iVar1 = -iVar2;
    if (iVar1 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (-1 < iVar1) {
LAB_0c54c2aa:
    iVar2 = FUN_0ca5cf98(iVar1,0x2cd296dc,1,0);
    if ((iVar2 < 0) ||
       (uVar3 = FUN_0ca5ce20(iVar1,aiStack_88,4,0), iVar2 = aiStack_88[0], uVar3 < 4)) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = -*piVar4;
    }
    FUN_0ca2661c(iVar1);
    iVar1 = iVar2;
  }
  return iVar1;
}


