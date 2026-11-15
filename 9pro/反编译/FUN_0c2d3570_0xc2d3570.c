//  @ 0xc2d3570  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2d358e) */

void FUN_0c2d3570(int param_1,undefined4 param_2)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r10;
  int in_r12;
  int in_lr;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_cr13;
  uint uStack00000000;
  undefined4 uStack00000040;
  
  coprocessor_storelong(0xc,in_cr2,unaff_r10 + -0x1b4);
  if (param_1 != 0) {
    coprocessor_store(0xc,in_cr2,in_lr + 0x1b4);
    coprocessor_storelong(0xc,in_cr2,in_r12 + 0x1b4);
    coprocessor_function2(0xc,0,3,in_cr2,in_cr3,in_cr13);
    coprocessor_function2(0xc,2,3,in_cr2,in_cr5,in_cr13);
    coprocessor_function2(0xc,5,3,in_cr2,in_cr3,in_cr13);
    coprocessor_function2(0xc,7,3,in_cr2,in_cr12,in_cr13);
    coprocessor_function2(0xc,10,3,in_cr2,in_cr4,in_cr13);
    coprocessor_function2(0xc,0xd,3,in_cr2,in_cr2,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack00000000 = 0x2c6e01e3;
  uStack00000040 = param_2;
  func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91);
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e1860);
  puVar6 = puRam00000010;
  uVar1 = uRam0000000c;
  uVar7 = (uint)uRam0000000c;
  uStack00000000 = uVar7;
  func_0x0c06b0e8(6,0x2c6e01fb,0x2c6526b4,0x2c6e1860);
  puVar5 = puVar6;
  for (iVar9 = 0; iVar9 < (int)uVar7; iVar9 = iVar9 + 1) {
    uStack00000000 = *puVar5;
    func_0x0c06b0e8(6,0x2c6e021f,0x2c6526b4,0x2c6e1860);
    uStack00000000 = (uint)*(ushort *)(puVar5 + 1);
    func_0x0c06b0e8(6,0x2c6e0247,0x2c6526b4,0x2c6e1860);
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(puVar5 + 1); iVar8 = iVar8 + 1) {
      func_0x0c11f394(*(int *)(puVar5[2] + iVar8 * 4) + 2,6);
    }
    puVar5 = puVar5 + 3;
  }
  FUN_0c2ca518();
  pbVar2 = (byte *)func_0x0c07110c(1,8);
  *pbVar2 = (byte)uVar1;
  uVar3 = func_0x0c07110c((byte)uVar1,8);
  *(undefined4 *)(pbVar2 + 4) = uVar3;
  for (iVar9 = 0; iVar9 < (int)(uint)*pbVar2; iVar9 = iVar9 + 1) {
    *(char *)(*(int *)(pbVar2 + 4) + iVar9 * 8) = (char)*puVar6;
    *(char *)(*(int *)(pbVar2 + 4) + iVar9 * 8 + 1) = (char)*(undefined2 *)(puVar6 + 1);
    iVar8 = *(int *)(pbVar2 + 4) + iVar9 * 8;
    uVar3 = func_0x0c07110c(*(undefined1 *)(iVar8 + 1),4);
    *(undefined4 *)(iVar8 + 4) = uVar3;
    for (iVar8 = 0; iVar4 = *(int *)(pbVar2 + 4) + iVar9 * 8,
        iVar8 < (int)(uint)*(byte *)(iVar4 + 1); iVar8 = iVar8 + 1) {
      iVar4 = *(int *)(iVar4 + 4);
      uVar3 = func_0x0c07110c(6,1);
      *(undefined4 *)(iVar4 + iVar8 * 4) = uVar3;
      func_0x0c4349f0(*(undefined4 *)(*(int *)(*(int *)(pbVar2 + 4) + iVar9 * 8 + 4) + iVar8 * 4),
                      *(int *)(puVar6[2] + iVar8 * 4) + 2,6);
    }
    puVar6 = puVar6 + 3;
  }
  iVar9 = func_0x0c11f9fc(0x200bd12c,0x13,pbVar2);
  if (iVar9 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c6e113d,0x2c6e0273);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e1860);
  return;
}


