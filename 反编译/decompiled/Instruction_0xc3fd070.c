/* Instruction @ 0xc3fd070 */

int Instruction(undefined4 param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_r6;
  uint *puVar6;
  uint unaff_r7;
  undefined4 uVar7;
  uint uStack00000030;
  
  *unaff_r6 = param_4;
  unaff_r6[1] = unaff_r6;
  unaff_r6[2] = unaff_r7;
  uVar2 = *param_4;
  uVar4 = param_4[1];
  iVar5 = param_4[2];
  puVar6 = (uint *)param_4[3];
  uStack00000030 = param_2 >> 0x11;
  *(char *)(param_2 + 0xc) = (char)uVar2;
  *(char *)(param_3 + 3) = (char)uVar2;
  *puVar6 = (uint)param_3;
  puVar6[1] = uVar4;
  puVar6[2] = (uint)puVar6;
  puVar6[3] = unaff_r7;
  uVar1 = (undefined1)uVar4;
  *(undefined1 *)((int)param_3 + 5) = uVar1;
  *(undefined1 *)(uStack00000030 + 6) = uVar1;
  *puVar6 = (uint)param_3;
  puVar6[1] = (uint)puVar6;
  puVar6[2] = unaff_r7;
  uVar4 = param_3[0x14];
  *(char *)(uStack00000030 + 8) = (char)uVar4;
  *puVar6 = uStack00000030;
  puVar6[1] = uVar4;
  puVar6[2] = (uint)puVar6;
  puVar6[3] = unaff_r7;
  *(undefined1 *)(unaff_r7 + 10) = 0x10;
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar7 = param_3[3];
  *(uint *)(iVar5 + 0x4c) = uVar4;
  *(char *)((param_2 >> 0x11) + 0xb) = (char)uVar2;
  iVar5 = func_0x0c31aee8(uRam0c3fd0d8,0,uVar3,param_2 >> 0x11,uVar7);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  return iVar5;
}

