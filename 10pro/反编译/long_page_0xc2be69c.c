// long_page @ 0xc2be69c  (FUN_0c3a2658)

void long_page(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [216];
  
  if (param_1 != 0) {
    func_0x0c2bdefc(*(undefined4 *)(param_1 + 0x148),auStack_e0,param_2);
    func_0x0c2be4d4(param_1);
    unaff_r4 = param_1;
  }
  uVar4 = 0xc2be6bd;
  iVar1 = func_0x0c2be498();
  iVar1 = *(int *)(iVar1 + 0xa4) << 0xb;
  uStack_e4 = uVar4;
  if (iVar1 < 0) {
    puStack_e8 = auStack_e0;
    func_0x0c2be33c();
    return;
  }
  uVar5 = 0xc2be6d3;
  puStack_e8 = auStack_e0;
  uVar6 = long_page();
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  uVar3 = *(uint *)(iVar2 + 0xa0) & 0x8000;
  if (*(int *)(iVar2 + 0xa4) << 0xb < 0) {
    if ((uVar3 == 0) || (*(int *)(iVar2 + 0x148) == 0)) {
      func_0x0c2be274(iVar2,uVar4);
      return;
    }
  }
  else {
    if ((uVar3 == 0) || (uVar3 = *(uint *)(iVar2 + 0x148), uVar3 == 0)) {
      func_0x0c2be4d4(iVar2,uVar4,uVar3,iVar2,iVar1,unaff_r4,&puStack_e8,uVar5);
    }
    long_page();
  }
  func_0x0c2be33c();
  return;
}


