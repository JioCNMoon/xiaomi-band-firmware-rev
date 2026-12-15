// FUN_0c6c70e0 @ 0xc6c70e0  (thumb)

undefined4 FUN_0c6c70e0(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar3 = func_0x0c595b18();
  if (iVar3 != 0) {
    iVar9 = iVar3 * 0x90 + 4;
    piVar4 = (int *)FUN_0ca58054(iVar9);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar3;
      iVar3 = func_0x0c597308(param_1);
      if (iVar3 != 0) {
        iVar7 = 0;
        piVar8 = piVar4 + 1;
        do {
          iVar5 = (**(code **)(iRam200eb21c + 0xc))(iVar3);
          if (iVar5 == 0) {
            FUN_0ca4ef40(4,0,0x2cc6c66c,0x2cc6cf4c,0x2cdd1ab0,iVar3);
            goto LAB_0c6c71ae;
          }
          FUN_0ca4ee20(piVar8,*(undefined4 *)(iVar5 + 0xc),0x80);
          bVar1 = *(byte *)(piVar4 + iVar7 * 0x24 + 0x24);
          *(byte *)(piVar4 + iVar7 * 0x24 + 0x21) =
               *(byte *)(piVar4 + iVar7 * 0x24 + 0x21) & 0xfe | *(byte *)(iVar3 + 0x80) & 1;
          bVar2 = (byte)(((uint)*(byte *)(iVar3 + 0x80) << 0x1d) >> 0x1f);
          *(byte *)(piVar4 + iVar7 * 0x24 + 0x24) = bVar1 & 0xfe | bVar2;
          *(byte *)(piVar4 + iVar7 * 0x24 + 0x24) =
               bVar1 & 0xfc | bVar2 | (byte)((((uint)*(byte *)(iVar3 + 0x80) << 0x1e) >> 0x1f) << 1)
          ;
          iVar3 = func_0x0c597628(param_1,iVar3);
          iVar7 = iVar7 + 1;
          piVar8 = piVar8 + 0x24;
        } while (iVar3 != 0);
      }
      iVar3 = FUN_0c914388(0x2cc6c514,0x2cc6c688,piVar4,iVar9);
      if (iVar3 == iVar9) {
        FUN_0ca4ef40(6,0,0x2cc6c698,0x2cc6cf4c,0x2cdd1ab0);
        uVar6 = 1;
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc58114,0x2cc6cf4c,0x2cdd1ab0);
LAB_0c6c71ae:
        uVar6 = 0;
      }
      FUN_0ca57f88(piVar4);
      return uVar6;
    }
    FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1ab0);
  }
  return 0;
}


