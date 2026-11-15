//  @ 0xc322f9c  (thumb)

void FUN_0c322f9c(int param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint *unaff_r6;
  byte *pbVar9;
  byte *unaff_r11;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0x12);
  pbVar9 = unaff_r11 + uVar4;
  pbVar8 = unaff_r11;
  while ((pbVar8 < pbVar9 && (1 < pbVar8[1] - 8))) {
    pbVar8 = pbVar8 + *pbVar8 + 1;
  }
  if (pbVar8 <= pbVar9) {
    if ((uVar4 == 0) || (pbVar8 == pbVar9)) {
      sVar2 = 1;
    }
    else {
      sVar2 = -(ushort)*pbVar8;
    }
    uVar6 = (ushort)(*(ushort *)(param_1 + 0x12) + sVar2) + param_3;
    uVar7 = uVar6 & 0xffff;
    uVar1 = (undefined2)uVar6;
    pbVar5 = pbVar8;
    puVar3 = unaff_r6;
    if ((uVar4 < uVar7) && (uVar7 = uVar7 + 0x18, *unaff_r6 < uVar7)) {
      puVar3 = (uint *)func_0x0c30e954(uVar7);
      func_0x0c4349f0();
      *puVar3 = uVar7;
      *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
      pbVar5 = pbVar8 + (int)puVar3 + (0x16 - (int)unaff_r11);
    }
    if ((((*(short *)((int)unaff_r6 + 0x12) != 0) && (pbVar8 != pbVar9)) &&
        (uVar4 = (uint)*pbVar8, uVar4 != param_3)) &&
       (((uint)(pbVar9 + ((-1 - (int)pbVar8) - uVar4)) & 0xffff) != 0)) {
      func_0x0c434b28(pbVar5 + param_3 + 1,pbVar5 + uVar4 + 1);
    }
    pbVar5[1] = 9;
    *pbVar5 = (byte)param_3;
    func_0x0c4349f0(pbVar5 + 2);
    if (puVar3 == unaff_r6) {
      *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
    }
    else {
      func_0x0c30e990(*puRam200d4eac);
      func_0x0c30ea04(*puRam200d4eac);
      func_0x0c070790(unaff_r6 + -1);
    }
    FUN_0c322c28(1,puVar3,*puVar3,0);
  }
  return;
}


