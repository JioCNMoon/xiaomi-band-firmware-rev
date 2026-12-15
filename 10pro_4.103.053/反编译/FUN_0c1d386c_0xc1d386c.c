// FUN_0c1d386c @ 0xc1d386c  (thumb)

int FUN_0c1d386c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int aiStack_28 [2];
  
  iVar2 = FUN_0c5428cc(param_1,0x2ccceadc);
  if (iVar2 == 0) {
    iVar2 = 0x2cbc8d48;
  }
  iVar3 = FUN_0c5428cc(param_1,0x2ccd7ec8);
  if (iVar3 == 0) {
    FUN_0ca46bb8(0x2cbc8d54);
    iVar2 = -0x16;
  }
  else {
    iVar4 = FUN_0c5428cc(param_1,0x2cc1dbdc);
    if (iVar4 == 0) {
      iVar4 = 0x2cbc8b1c;
    }
    iVar5 = func_0x0c5975d8(iVar2);
    iVar6 = func_0x0c5975d8(iVar3);
    iVar5 = iVar5 + 1;
    iVar8 = iVar5 + iVar6 + 1;
    iVar1 = -(iVar8 + 7U & 0xfffffff8);
    puVar7 = &stack0xffffffe0 + iVar1;
    func_0x0c595e30(puVar7,iVar2,iVar5);
    func_0x0c595e30(puVar7 + iVar5,iVar3,iVar6 + 1);
    *(int *)((int)aiStack_28 + iVar1) = iVar4;
    iVar2 = FUN_0c544348(0x1b,puVar7,iVar8,0);
    if (iVar2 < 0) {
      FUN_0ca46bb8(0x2cbc8d80);
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}


