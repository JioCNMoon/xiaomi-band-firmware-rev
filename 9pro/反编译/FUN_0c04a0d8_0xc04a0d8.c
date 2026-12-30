// FUN_0c04a0d8 @ 0xc04a0d8  (thumb)

void FUN_0c04a0d8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x20);
  iVar6 = iVar7 * 0x100 + 0x20096784;
  cVar1 = *(char *)(param_1 + 0x24);
  uVar2 = FUN_0c049e40(iVar6);
  iVar5 = *(int *)(param_1 + 0x28);
  if (iVar5 == -1) {
    FUN_0c064b8a(0x2c5d9d99,0x166,0);
  }
  *(int *)(param_1 + 0x28) = iVar5 + 1;
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    iVar5 = ((int)cVar1 + iVar7 * 0x20 + 4) * 8;
    iVar3 = *(int *)(iVar5 + 0x2009667c);
    iVar4 = param_1 + 0x2c;
    *(int *)(param_1 + 0x2c) = iVar3;
    if (iVar3 == 0) {
      *(int *)(iVar5 + 0x2009667c) = iVar4;
      *(int *)(iVar5 + 0x20096680) = iVar4;
    }
    else {
      *(int *)(iVar3 + 4) = iVar4;
      *(int *)(iVar5 + 0x2009667c) = iVar4;
    }
    FUN_0c049ce4(param_1,1);
  }
  FUN_0c049e6c(iVar6,uVar2);
  FUN_0c04a02c(iVar7);
  return;
}


