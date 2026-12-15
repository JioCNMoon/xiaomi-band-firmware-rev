// FUN_0c819454 @ 0xc819454  (thumb)

void FUN_0c819454(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uStack_24;
  
  piVar2 = (int *)FUN_0c81e0f4();
  iVar8 = *piVar2;
  if (iVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdebddc);
    return;
  }
  iVar3 = FUN_0c81e0f4();
  iVar3 = *(int *)(iVar3 + 4);
  func_0x0c5972e8(iVar8);
  func_0x0c5974f0(iVar8);
  uVar4 = func_0x0c595bb0(iVar8);
  func_0x0c597388();
  uVar5 = func_0x0c596de8(iVar8);
  uVar6 = func_0x0c596fa0(iVar8);
  func_0x0c596248(uVar4,uVar5,uVar6);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c5964d0(uVar4,uStack_24,0);
  func_0x0c596f60(uVar4,0xff,0);
  func_0x0c596cf0(uVar4,0x40000);
  func_0x0c597290(uVar4,2,0,0);
  switch(param_1) {
  case 10:
    iVar7 = FUN_0c81e0f4();
    if (*(char *)(iVar7 + 0x16) == '\0') {
      uVar4 = FUN_0ca41974(0x2ccaeabc);
    }
    else {
      uVar4 = FUN_0ca41974(0x2ccaeaa8);
    }
    iVar7 = FUN_0c81e0f4();
    uVar5 = 0x2ccaea44;
    if (*(char *)(iVar7 + 0x16) != '\0') {
      uVar5 = 0x2ccaea20;
    }
    FUN_0c81dee8(iVar8,uVar5,uVar4);
    if (iVar3 == 0) break;
    iVar7 = FUN_0c81e0f4();
    cVar1 = *(char *)(iVar7 + 0x1a);
    goto joined_r0x0c819598;
  case 0xb:
    uVar4 = FUN_0ca41974(0x2ccaea68);
    FUN_0c81dee8(iVar8,0x2ccaea84,uVar4);
    if (iVar3 == 0) break;
    (**(code **)(iVar3 + 0x44))(iVar3,2,1);
    iVar7 = FUN_0c81e0f4();
    cVar1 = *(char *)(iVar7 + 0x1a);
joined_r0x0c819598:
    if (cVar1 == '\0') {
      (**(code **)(iVar3 + 0x58))(iVar3,4,0x2cc7fa0c);
    }
    break;
  case 0xe:
    uVar4 = FUN_0ca41974(0x2ccaeae8);
    FUN_0c81dee8(iVar8,0x2ccaea20,uVar4);
    break;
  case 0xf:
    uVar4 = FUN_0ca41974(0x2ccaead4);
    FUN_0c81dee8(iVar8,0x2ccaea20,uVar4);
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x44))(iVar3,2,4);
    }
  }
  iVar3 = FUN_0c81e0f4();
  *(undefined1 *)(iVar3 + 0x1a) = 1;
  iVar3 = FUN_0c81e0f4();
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 != 0) {
    (**(code **)(iVar3 + 0x38))(iVar3,1);
  }
  uVar4 = func_0x0c5965a8(iVar8);
  func_0x0c596cf0(uVar4,0x40000);
  func_0x0c5963e8(uVar4,0x2ccaeb24);
  func_0x0c597290(uVar4,5,0,3);
  uVar4 = func_0x0c5965a8(iVar8);
  func_0x0c5963e8(uVar4,0x2ccaeb50);
  iVar8 = FUN_0c81e0f4();
  if (*(char *)(iVar8 + 0x20) == '\0') {
    func_0x0c597290(uVar4,5,0);
  }
  else {
    func_0x0c597290(uVar4,5,0,0xffffffec);
  }
  func_0x0c596cf0(uVar4,2);
  func_0x0c596cf0(uVar4,0x40000);
  (*(code *)0x2c6c0d)(uVar4,&UNK_0c819621,7,0);
  return;
}


