// FUN_0c777014 @ 0xc777014  (thumb)

void FUN_0c777014(int param_1,undefined1 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar2 = FUN_0c72afbc(0x11,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 4;
  iVar5 = *(int *)(param_1 + 4);
  iVar2 = iVar2 + 4 + (uint)uVar1;
  uVar8 = *(undefined4 *)(iVar5 + 0x22);
  uVar4 = *(undefined4 *)(iVar5 + 0x26);
  uVar6 = *(undefined4 *)(iVar5 + 0x2a);
  *(undefined4 *)(iVar2 + 1) = *(undefined4 *)(iVar5 + 0x1e);
  *(undefined4 *)(iVar2 + 5) = uVar8;
  *(undefined4 *)(iVar2 + 9) = uVar4;
  *(undefined4 *)(iVar2 + 0xd) = uVar6;
  puVar3 = (undefined2 *)ctrl_data_init(2);
  *puVar3 = *(undefined2 *)(param_1 + 0x24);
  uVar4 = FUN_0c72b410(*(undefined4 *)(param_1 + 8),uRam2013c484,30000,1,&UNK_0c838ced,puVar3,
                       0x2cc82da4,1);
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar7 = 6;
  }
  else {
    uVar7 = 7;
  }
  *(undefined4 *)(param_1 + 8) = uVar4;
  CHARSET_REGISTRY(iVar2 + -0x14,uVar7 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  *(undefined1 *)(param_1 + 0x26) = param_2;
  return;
}


