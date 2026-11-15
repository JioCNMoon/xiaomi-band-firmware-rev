/* time_out_range @ 0xc0d0738 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 time_out_range(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint uVar6;
  int iVar7;
  int iVar8;
  code *unaff_r8;
  undefined4 uVar9;
  undefined4 in_stack_00000268;
  
  iVar3 = *(int *)(unaff_r4 + 4);
  uVar5 = *(uint *)(unaff_r4 + 8);
  iVar7 = *(int *)(unaff_r4 + 0xc);
  uVar6 = unaff_r5 - 0xcc;
  iVar8 = (int)uVar6 >> 9;
  if (SBORROW4(iVar3,0x83)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(iVar8 + -0x9c) = in_stack_00000268;
  *(int *)(iVar8 + -0x98) = iVar3 + -0x83;
  *(uint *)(iVar8 + -0x94) = uVar5;
  *(uint *)(iVar8 + -0x90) = uVar6;
  *(undefined4 **)(iVar8 + -0x8c) = (undefined4 *)(iVar8 + -0x9c);
  puVar4 = (uint *)(uVar5 >> 0x1f);
  uVar9 = 0xc0d0779;
  (*unaff_r8)();
  *puVar4 = uVar5;
  puVar4[1] = uVar6;
  puVar4[2] = iVar7 - 0x99;
  iVar3 = *piRam0c0d07e4;
  if (iVar3 == 0) {
    func_0x0c0d85e8(2,0xffffffff,0x210,0,uVar5,unaff_r4 + 0x14,uVar6,uVar9);
    uVar2 = 0xffffffff;
  }
  else {
    bVar1 = *(byte *)(iVar3 + 0xd8);
    if (bVar1 < *(byte *)(iVar3 + 0x70)) {
      if (bVar1 != 0) {
        *(byte *)(iVar3 + 0xd8) = bVar1 - 1;
      }
    }
    else {
      *(byte *)(iVar3 + 0xd8) = *(byte *)(iVar3 + 0x70) - 1;
    }
    uVar9 = uRam0c0d07e8;
    uVar2 = 0;
    *(undefined1 *)(iVar3 + 0xd9) = 0;
    *(undefined4 *)(iVar3 + 600) = 0;
    *(undefined4 *)(iVar3 + 0x25c) = uVar9;
    *(undefined1 *)(iVar3 + 0x23c) = 0;
    *(undefined2 *)(iVar3 + 0x23e) = 0;
    *(undefined1 *)(iVar3 + 0x240) = 0;
  }
  return uVar2;
}

