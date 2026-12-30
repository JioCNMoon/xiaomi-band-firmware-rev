// FUN_0c6395c0 @ 0xc6395c0  (thumb)

int FUN_0c6395c0(undefined4 param_1)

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
  
  iVar2 = FUN_0c313318(param_1,0x2ccbbda8);
  if (iVar2 == 0) {
    iVar2 = 0x2cb5b6a0;
  }
  iVar3 = FUN_0c313318(param_1,0x2cb85ac4);
  if (iVar3 == 0) {
    FUN_0c12ab30(0x2cc0d49c);
    iVar2 = -0x16;
  }
  else {
    iVar4 = FUN_0c313318(param_1,0x2cca7fb0);
    if (iVar4 == 0) {
      iVar4 = 0x2cb42b3c;
    }
    iVar5 = func_0x0c4c85b0(iVar2);
    iVar6 = func_0x0c4c85b0(iVar3);
    iVar5 = iVar5 + 1;
    iVar8 = iVar5 + iVar6 + 1;
    iVar1 = -(iVar8 + 7U & 0xfffffff8);
    puVar7 = &stack0xffffffe0 + iVar1;
    func_0x0c4c8db0(puVar7,iVar2,iVar5);
    func_0x0c4c8db0(puVar7 + iVar5,iVar3,iVar6 + 1);
    *(int *)((int)aiStack_28 + iVar1) = iVar4;
    iVar2 = FUN_0c314480(0x13,puVar7,iVar8,0);
    if (iVar2 < 0) {
      FUN_0c12ab30(0x2cc0d4c8);
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}


