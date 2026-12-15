// FUN_0c3568f0 @ 0xc3568f0  (thumb)

void FUN_0c3568f0(char param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar7;
  char cVar8;
  undefined4 uVar9;
  
  FUN_0ca4584c(0x20101dec);
  uVar7 = uRam20101e10;
  uVar9 = uRam20101e0c;
  cVar8 = cRam20101e0a;
  if (param_1 == '\0') {
    cRam20101e09 = param_1;
    cRam20101e0a = param_1;
    FUN_0ca458a8(0x20101dec);
    if (iRam20101e14 == 0) goto LAB_0c356960;
  }
  else {
    FUN_0ca458a8(0x20101dec);
    if (iRam20101e14 == 0) {
      return;
    }
    uVar7 = 0;
    uVar9 = 0;
    cVar8 = '\0';
  }
  uVar5 = *(undefined4 *)(iRam20101e14 + 4);
  iVar6 = iRam20101e14 + 8;
  FUN_0ca4584c(iVar6);
  for (iVar1 = FUN_0c347f3c(uVar5); iVar1 != 0; iVar1 = FUN_0c347f5c(uVar5,iVar1)) {
    piVar2 = (int *)FUN_0c347f80(iVar1);
    piVar3 = (int *)*piVar2;
    if ((int *)*piVar2 == (int *)0x0) {
      piVar3 = piVar2;
    }
    if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 4), pcVar4 != (code *)0x0)) {
      (*pcVar4)(piVar3,param_1);
    }
  }
  FUN_0ca458a8(iVar6);
LAB_0c356960:
  if (((cVar8 != '\0') && (iVar1 = FUN_0c3567cc(uVar9,uVar7), iVar1 != 0)) &&
     (iVar1 = FUN_0c367338(4), iVar1 != 0)) {
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      FUN_0c9fbb04(4,0,0x2cbfc748,&stack0xffffffdc);
    }
    return;
  }
  return;
}


