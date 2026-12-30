// FUN_0c7776bc @ 0xc7776bc  (thumb)

void FUN_0c7776bc(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  
  uVar4 = *(uint *)(param_1 + 0x20);
  if ((int)(uVar4 << 0x15) < 0) {
    *(uint *)(param_1 + 0x20) = uVar4 & 0xfffffbff | 0x1000;
    if ((uVar4 & 0x10) == 0) {
      FUN_0c76702c();
      if ((*(uint *)(param_1 + 0x20) & 0x2040) != 0) {
        iVar2 = FUN_0c72afbc(0x11,0xc);
        uVar1 = *(ushort *)(iVar2 + 2);
        *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 3;
        iVar6 = *(int *)(param_1 + 4);
        iVar2 = iVar2 + 4 + (uint)uVar1;
        uVar9 = *(undefined4 *)(iVar6 + 0x42);
        uVar5 = *(undefined4 *)(iVar6 + 0x46);
        uVar7 = *(undefined4 *)(iVar6 + 0x4a);
        *(undefined4 *)(iVar2 + 1) = *(undefined4 *)(iVar6 + 0x3e);
        *(undefined4 *)(iVar2 + 5) = uVar9;
        *(undefined4 *)(iVar2 + 9) = uVar5;
        *(undefined4 *)(iVar2 + 0xd) = uVar7;
        puVar3 = (undefined2 *)ctrl_data_init(2);
        *puVar3 = *(undefined2 *)(param_1 + 0x24);
        uVar5 = FUN_0c72b410(*(undefined4 *)(param_1 + 8),uRam2013c484,30000,1,&UNK_0c838ced,puVar3,
                             0x2cc82da4,1);
        if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
          uVar4 = 6;
        }
        else {
          uVar4 = 7;
        }
        *(undefined4 *)(param_1 + 8) = uVar5;
        CHARSET_REGISTRY(iVar2 + -0x14,uVar4 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
        if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
          uVar8 = 4;
        }
        else {
          uVar8 = 3;
        }
        *(undefined1 *)(param_1 + 0x26) = uVar8;
      }
    }
    else {
      FUN_0c7775ec(param_1,*(undefined4 *)(param_1 + 4));
    }
    return;
  }
  return;
}


