// FUN_0c322f9c @ 0xc322f9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c322f9c(int param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint *unaff_r6;
  byte *pbVar10;
  byte *unaff_r11;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0x12);
  pbVar10 = unaff_r11 + uVar5;
  pbVar9 = unaff_r11;
  while ((pbVar9 < pbVar10 && (1 < pbVar9[1] - 8))) {
    pbVar9 = pbVar9 + *pbVar9 + 1;
  }
  if (pbVar9 <= pbVar10) {
    if ((uVar5 == 0) || (pbVar9 == pbVar10)) {
      sVar2 = 1;
    }
    else {
      sVar2 = -(ushort)*pbVar9;
    }
    uVar7 = (ushort)(*(ushort *)(param_1 + 0x12) + sVar2) + param_3;
    uVar8 = uVar7 & 0xffff;
    uVar1 = (undefined2)uVar7;
    pbVar6 = pbVar9;
    puVar4 = unaff_r6;
    if ((uVar5 < uVar8) && (uVar8 = uVar8 + 0x18, *unaff_r6 < uVar8)) {
      puVar4 = (uint *)FUN_0c30e954(uVar8);
      func_0x0c4349f0();
      *puVar4 = uVar8;
      *(undefined2 *)((int)puVar4 + 0x12) = uVar1;
      pbVar6 = pbVar9 + (int)puVar4 + (0x16 - (int)unaff_r11);
    }
    if ((((*(short *)((int)unaff_r6 + 0x12) != 0) && (pbVar9 != pbVar10)) &&
        (uVar5 = (uint)*pbVar9, uVar5 != param_3)) &&
       (((uint)(pbVar10 + ((-1 - (int)pbVar9) - uVar5)) & 0xffff) != 0)) {
      func_0x0c434b28(pbVar6 + param_3 + 1,pbVar6 + uVar5 + 1);
    }
    pbVar6[1] = 9;
    *pbVar6 = (byte)param_3;
    func_0x0c4349f0(pbVar6 + 2);
    puVar3 = _FUN_0c323098;
    if (puVar4 == unaff_r6) {
      *(undefined2 *)((int)puVar4 + 0x12) = uVar1;
    }
    else {
      FUN_0c30e990(*(undefined4 *)*_FUN_0c323098);
      FUN_0c30ea04(*(undefined4 *)*puVar3);
      FUN_0c070790(unaff_r6 + -1);
    }
    FUN_0c322c28(1,puVar4,*puVar4,0);
  }
  return;
}


