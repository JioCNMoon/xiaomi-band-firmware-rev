// FUN_0c7776c2 @ 0xc7776c2  (thumb)

void FUN_0c7776c2(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  
  *(uint *)(param_1 + 0x20) = param_2 & 0xfffffbff | 0x1000;
  if ((param_2 & 0x10) == 0) {
    FUN_0c76702c();
    if ((*(uint *)(param_1 + 0x20) & 0x2040) != 0) {
      iVar2 = FUN_0c72afbc(0x11,0xc);
      uVar1 = *(ushort *)(iVar2 + 2);
      *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 3;
      iVar5 = *(int *)(param_1 + 4);
      iVar2 = iVar2 + 4 + (uint)uVar1;
      uVar9 = *(undefined4 *)(iVar5 + 0x42);
      uVar4 = *(undefined4 *)(iVar5 + 0x46);
      uVar6 = *(undefined4 *)(iVar5 + 0x4a);
      *(undefined4 *)(iVar2 + 1) = *(undefined4 *)(iVar5 + 0x3e);
      *(undefined4 *)(iVar2 + 5) = uVar9;
      *(undefined4 *)(iVar2 + 9) = uVar4;
      *(undefined4 *)(iVar2 + 0xd) = uVar6;
      puVar3 = (undefined2 *)ctrl_data_init(2);
      *puVar3 = *(undefined2 *)(param_1 + 0x24);
      uVar4 = FUN_0c72b410(*(undefined4 *)(param_1 + 8),uRam2013c484,30000,1,&UNK_0c838ced,puVar3,
                           0x2cc82da4,1);
      if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
        uVar8 = 6;
      }
      else {
        uVar8 = 7;
      }
      *(undefined4 *)(param_1 + 8) = uVar4;
      CHARSET_REGISTRY(iVar2 + -0x14,uVar8 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
      if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
        uVar7 = 4;
      }
      else {
        uVar7 = 3;
      }
      *(undefined1 *)(param_1 + 0x26) = uVar7;
    }
  }
  else {
    FUN_0c7775ec(param_1,*(undefined4 *)(param_1 + 4));
  }
  return;
}


