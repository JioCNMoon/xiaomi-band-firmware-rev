// FUN_0cb31088 @ 0xcb31088  (thumb)

int FUN_0cb31088(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  code *pcVar5;
  int *piVar6;
  
  puVar2 = (undefined4 *)*param_1;
  uVar3 = *puVar2;
  pcVar4 = (code *)puVar2[1];
  pcVar5 = (code *)puVar2[2];
  piVar6 = param_1;
  (*pcVar4)(uVar3,1,0x2ce98a84,0x2cd1957c,param_1);
  iVar1 = (*pcVar5)(uVar3,0,0,0xa0);
  if (iVar1 == 0) {
    (*pcVar4)(uVar3,5,0x2ce98a84,0x2cd19598,piVar6);
    (*pcVar4)(uVar3,1,0x2ce98a84,0x2cd195b0,param_1);
    iVar1 = 0;
  }
  else {
    FUN_0cb30cf0(iVar1,param_1);
    (*pcVar4)(uVar3,2,0x2ce98a84,0x2cd195cc,iVar1);
    (*pcVar4)(uVar3,1,0x2ce98a84,0x2cd195d8,param_1,iVar1);
  }
  return iVar1;
}


