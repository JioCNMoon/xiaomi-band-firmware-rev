// FUN_0c639690 @ 0xc639690  (thumb)

int FUN_0c639690(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int aiStack_30 [3];
  
  iVar2 = FUN_0c313360(param_1,0x2cc0d4e8,0);
  if (iVar2 < 1) {
    FUN_0c12ab30(0x2cc0d4f0);
  }
  else {
    iVar3 = FUN_0c313318(param_1,0x2ccaf2b8);
    if (iVar3 != 0) {
      iVar4 = FUN_0c313318(param_1,0x2ccbbda8);
      if (iVar4 == 0) {
        iVar4 = 0x2cb5b6a0;
      }
      iVar5 = FUN_0c313318(param_1,0x2cca7fb0);
      if (iVar5 == 0) {
        iVar5 = 0x2cb42b3c;
      }
      iVar6 = func_0x0c4c85b0(iVar4);
      iVar7 = func_0x0c4c85b0(iVar3);
      iVar8 = iVar6 + 1 + iVar7 + 1;
      iVar1 = -(iVar8 + 0xbU & 0xfffffff8);
      piVar9 = (int *)((int)aiStack_30 + iVar1 + 8);
      *piVar9 = iVar2;
      func_0x0c4c8db0(&stack0xffffffdc + iVar1,iVar4,iVar6 + 1);
      func_0x0c4c8db0((int)piVar9 + iVar6 + 5,iVar3,iVar7 + 1);
      *(int *)((int)aiStack_30 + iVar1) = iVar5;
      iVar2 = FUN_0c314480(0x12,piVar9,iVar8 + 4,0);
      if (-1 < iVar2) {
        return 0;
      }
      FUN_0c12ab30(0x2cc0d53c);
      return iVar2;
    }
    FUN_0c12ab30(0x2cc0d510);
  }
  return -0x16;
}


