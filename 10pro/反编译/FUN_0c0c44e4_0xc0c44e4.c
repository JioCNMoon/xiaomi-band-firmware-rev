// FUN_0c0c44e4 @ 0xc0c44e4  (thumb)

void FUN_0c0c44e4(int param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = FUN_0c07c548(param_1,1);
  uVar4 = FUN_0c07c548(param_1,0);
  uVar5 = FUN_0c07c548(param_1,0);
  uVar6 = FUN_0c07c5f4(uVar5,0x2cce5f54);
  if (uVar6 <= param_2) {
    param_2 = uVar6 - 1;
  }
  FUN_0c079ba0(param_1);
  if (iVar3 != 0) {
    if ((*(byte *)(param_1 + 0x38) & 0xc) == 0) {
      iVar7 = func_0x0c0c7f18(iVar3,*(byte *)(param_1 + 0x38) & 0xc,0x14);
      iVar8 = FUN_0c077c28(iVar3);
      FUN_0c07b5e0(iVar3,param_2 * (iVar8 + iVar7),param_3);
    }
    else {
      iVar7 = func_0x0c0c7f18(iVar3,0,0x15);
      iVar8 = FUN_0c077ba8(iVar3);
      cVar2 = func_0x0c0c7f18(param_1,0,0x27);
      if (cVar2 == '\x01') {
        FUN_0c07b42c(iVar3,-param_2 * (iVar8 + iVar7),param_3);
      }
      else {
        FUN_0c07b42c(iVar3,param_2 * (iVar8 + iVar7),param_3);
      }
    }
    iVar3 = FUN_0c07c578(uVar4,0,0x2cce5f54);
    if (iVar3 != 0) {
      uVar6 = 0;
      do {
        bVar1 = param_2 == uVar6;
        uVar6 = uVar6 + 1;
        FUN_0c076190(iVar3,1,bVar1);
        iVar3 = FUN_0c07c578(uVar4,uVar6,0x2cce5f54);
      } while (iVar3 != 0);
    }
    *(uint *)(param_1 + 0x34) = param_2;
  }
  return;
}


