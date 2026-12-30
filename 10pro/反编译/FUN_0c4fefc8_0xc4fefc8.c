// FUN_0c4fefc8 @ 0xc4fefc8  (thumb)

void FUN_0c4fefc8(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = func_0x0c4c8ce8();
  uVar3 = func_0x0c4c9578();
  iVar4 = func_0x0c4c86d8(uVar3,0x2cd1ac18);
  if (iVar4 != 0) {
    uVar2 = uVar3;
  }
  func_0x0c4c79e0(param_1);
  uVar3 = func_0x0c4c9578(uVar2);
  cVar1 = func_0x0c4c81d8();
  do {
    if (cVar1 == '\0') goto LAB_0c4ff01c;
    uVar5 = func_0x0c4c86e0(uVar3,cVar1 + -1);
    iVar4 = func_0x0c4c86d8(uVar5,0x2cdba8b4);
    cVar1 = cVar1 + -1;
  } while (iVar4 == 0);
  func_0x0c4c8de8(uVar5);
LAB_0c4ff01c:
  uVar5 = func_0x0c4c8310(param_1);
  FUN_0c4fec7c(uVar3,uVar2,uVar5);
  return;
}


