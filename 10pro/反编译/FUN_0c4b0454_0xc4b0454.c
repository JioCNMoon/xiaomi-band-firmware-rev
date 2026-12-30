// FUN_0c4b0454 @ 0xc4b0454  (thumb)

void FUN_0c4b0454(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(uVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    param_1 = uVar2;
  }
  func_0x0c4c79e0();
  uVar2 = func_0x0c4c9578(param_1);
  cVar1 = func_0x0c4c81d8();
  do {
    if (cVar1 == '\0') goto LAB_0c4b049c;
    uVar4 = func_0x0c4c86e0(uVar2,cVar1 + -1);
    iVar3 = func_0x0c4c86d8(uVar4,0x2cdba8b4);
    cVar1 = cVar1 + -1;
  } while (iVar3 == 0);
  func_0x0c4c8de8(uVar4);
LAB_0c4b049c:
  uVar4 = func_0x0c4c8310();
  FUN_0c4b0270(uVar2,param_1,uVar4);
  return;
}


