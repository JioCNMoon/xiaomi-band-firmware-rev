// FUN_0c5000e8 @ 0xc5000e8  (thumb)

void FUN_0c5000e8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar6 = *(uint *)(param_1 + 0xc);
  if (uVar6 < 0x2f) {
    if (0x2c < uVar6) {
      FUN_0c4ffbd0(0xc,param_1,0);
      return;
    }
  }
  else if (uVar6 == 0x3e) {
    iVar2 = func_0x0c4c8ce8();
    iVar3 = func_0x0c4c9578();
    iVar4 = func_0x0c4c86d8(iVar3,0x2cd1ac18);
    if (iVar4 != 0) {
      iVar2 = iVar3;
    }
    func_0x0c4c79e0(param_1);
    uVar7 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x18) + 4) + 0x1c);
    bVar1 = FUN_0c4f7ef0(uVar7,0x3e);
    if (bVar1 < 2) {
      puVar5 = (undefined4 *)FUN_0c4f7768(uVar7,0x3e,0);
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xc) = *puVar5;
        FUN_0c4ffbd0(0xc,param_1,0);
      }
    }
    else {
      FUN_0c4ffbd0(0xb,param_1);
    }
  }
  return;
}


