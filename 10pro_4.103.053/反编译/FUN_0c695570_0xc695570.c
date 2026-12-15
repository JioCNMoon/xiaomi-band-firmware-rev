// FUN_0c695570 @ 0xc695570  (thumb)

int FUN_0c695570(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int aiStack_88 [24];
  undefined4 uStack_28;
  uint uStack_24;
  int iStack_20;
  
  iVar4 = FUN_0c54c764(0x2cc6405c,0);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *param_1 = (byte)iVar4;
  iStack_20 = FUN_0c54c764(0x2cc64080);
  if (iStack_20 != 0) {
    iStack_20 = 1;
  }
  uStack_24 = (uint)*param_1;
  uStack_28 = 0x2cdcebfc;
  param_1[1] = (byte)iStack_20;
  FUN_0ca4ef40(6,0,0x2cc640a4,0x2cc63b64);
  param_1[2] = 0;
  param_1[3] = 0;
  iVar4 = FUN_0c694820(param_1,4);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0c54bedc(0x2cc6405c);
  FUN_0c54bedc(0x2cc64080);
  while( true ) {
    func_0x0c595e30(aiStack_88,0x2cdbc134,0x6e);
    iVar4 = FUN_0ca21698(1,0x80001,0);
    if (iVar4 < 0) {
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = *piVar3;
    }
    else {
      iVar1 = FUN_0ca5cb7c(iVar4,aiStack_88,0x6e);
      if (-1 < iVar1) goto LAB_0c54c2aa;
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = *piVar3;
      FUN_0ca2661c(iVar4);
    }
    iVar4 = -iVar1;
    if (iVar4 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (-1 < iVar4) {
LAB_0c54c2aa:
    iVar1 = FUN_0ca5cf98(iVar4,0x2cd296dc,1,0);
    if ((iVar1 < 0) ||
       (uVar2 = FUN_0ca5ce20(iVar4,aiStack_88,4,0), iVar1 = aiStack_88[0], uVar2 < 4)) {
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = -*piVar3;
    }
    FUN_0ca2661c(iVar4);
    iVar4 = iVar1;
  }
  return iVar4;
}


