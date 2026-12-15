// FUN_0c8c61d8 @ 0xc8c61d8  (thumb)

undefined4 FUN_0c8c61d8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  byte abStack_19 [9];
  
  iVar7 = *(int *)(param_2 + 0xac);
  uVar5 = (uint)*(byte *)(iVar7 + 0x14);
  if ((int)(uVar5 << 0x1f) < 0) {
    FUN_0c8b85fc(*(undefined4 *)(param_2 + 0xa8),*(undefined2 *)(iVar7 + 0x18),param_2);
    uVar5 = (uint)*(byte *)(iVar7 + 0x14);
  }
  if ((int)(uVar5 << 0x1e) < 0) {
    FUN_0c8b85fc(*(undefined4 *)(param_2 + 0xa8),*(undefined2 *)(iVar7 + 0x1c),param_2);
  }
  uVar1 = func_0x0c595e08(param_2 + 100);
  if (*(int *)(param_2 + 0xa4) == 0) {
    return uVar1;
  }
  iVar7 = *(int *)(param_2 + 0x98);
  if (*(int *)(param_2 + 0x9c) == 0) {
    abStack_19[1] = 0x94;
    abStack_19[2] = 0xf8;
    abStack_19[3] = 0xdf;
    abStack_19[4] = 0x2c;
    uVar1 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return uVar1;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x9c) + 4);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar2 = FUN_0c8cb63c(*puVar3,iVar7,abStack_19);
    if (-1 < iVar2) {
      iVar2 = abStack_19[0] + 1;
      piVar6 = (int *)puVar3[iVar2 * 2];
      while( true ) {
        if (puVar3 + iVar2 * 2 == piVar6) {
          return 0;
        }
        if (iVar7 == piVar6[2]) break;
        piVar6 = (int *)*piVar6;
      }
      iVar7 = piVar6[3];
      piVar6[3] = iVar7 + -1;
      if (iVar7 + -1 != 0) {
        return 0;
      }
      piVar4 = (int *)piVar6[1];
      *(int **)(*piVar6 + 4) = piVar4;
      *piVar4 = *piVar6;
      *piVar6 = 0;
      piVar6[1] = 0;
      FUN_0c8cbbb0((uint)abStack_19[0],piVar6[4]);
      FUN_0ca57f88(piVar6);
      return 0;
    }
  }
  return 0xffffffff;
}


