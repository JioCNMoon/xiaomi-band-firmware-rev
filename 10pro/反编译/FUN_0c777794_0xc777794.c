// FUN_0c777794 @ 0xc777794  (thumb)

void FUN_0c777794(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar2 = FUN_0c72afbc(0x41,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 0xc;
  iVar2 = iVar2 + 4 + (uint)uVar1;
  puVar6 = (undefined4 *)(param_2 + 0x82);
  puVar3 = (undefined4 *)(iVar2 + 1);
  do {
    uVar10 = *puVar6;
    uVar9 = puVar6[1];
    uVar8 = puVar6[2];
    uVar5 = puVar6[3];
    puVar6 = puVar6 + 4;
    *puVar3 = uVar10;
    puVar3[1] = uVar9;
    puVar3[2] = uVar8;
    puVar3[3] = uVar5;
    puVar3 = puVar3 + 4;
  } while (puVar6 != (undefined4 *)(param_2 + 0xc2));
  puVar4 = (undefined2 *)ctrl_data_init(2);
  *puVar4 = *(undefined2 *)(param_1 + 0x24);
  uVar5 = FUN_0c72b410(*(undefined4 *)(param_1 + 8),uRam2013c484,30000,1,&UNK_0c838ced,puVar4,
                       0x2cc82da4,1);
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar7 = 6;
  }
  else {
    uVar7 = 7;
  }
  *(undefined4 *)(param_1 + 8) = uVar5;
  CHARSET_REGISTRY(iVar2 + -0x14,uVar7 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  return;
}


