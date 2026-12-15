// FUN_0cb33e38 @ 0xcb33e38  (thumb)

int FUN_0cb33e38(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  code *pcVar6;
  int *piVar7;
  
  puVar3 = (undefined4 *)*param_1;
  uVar4 = *puVar3;
  pcVar5 = (code *)puVar3[1];
  pcVar6 = (code *)puVar3[2];
  piVar7 = param_1;
  (*pcVar5)(uVar4,1,0x2ce98f50,0x2cd1a0b8,param_1);
  iVar1 = (*pcVar6)(uVar4,0,0,0x84);
  if (iVar1 == 0) {
    (*pcVar5)(uVar4,5,0x2ce98f50,0x2cd1a0d4,piVar7);
  }
  else {
    iVar2 = FUN_0cb334f8(iVar1,param_1);
    if (iVar2 != 0) {
      if ((char)param_1[8] == '\0') {
        FUN_0cb33de8(iVar1);
      }
      (*pcVar5)(uVar4,2,0x2ce98f50,0x2cd195cc,iVar1);
      (*pcVar5)(uVar4,1,0x2ce98f50,0x2cd1a0ec,param_1,iVar1);
      return iVar1;
    }
    (*pcVar6)(uVar4,iVar1,0x84,0);
  }
  (*pcVar5)(uVar4,1,0x2ce98f50,0x2cd1a10c,param_1);
  return 0;
}


