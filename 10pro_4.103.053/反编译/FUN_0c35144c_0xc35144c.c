// FUN_0c35144c @ 0xc35144c  (thumb)

int FUN_0c35144c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int aiStack_88 [29];
  
  FUN_0c54bd98(0x2cbc5168,0x2cbc5218,7,0);
  iVar1 = func_0x0c5975d8(param_2);
  FUN_0c54bd98(0x2cbfb024,param_2,iVar1 + 1,0);
  FUN_0c54bd98(0x2cbfb048,param_2 + 0x54,0x10,0);
  FUN_0c54c84c(0x2cbfb06c,*(undefined4 *)(param_2 + 0x44));
  FUN_0c54c84c(0x2cbfb09c,*(undefined4 *)(param_2 + 0x48));
  FUN_0c54c84c(0x2cbfb0c8,*(undefined4 *)(param_2 + 0x4c));
  FUN_0c54c84c(0x2cbfb0f0,*(undefined4 *)(param_2 + 0x50));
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


