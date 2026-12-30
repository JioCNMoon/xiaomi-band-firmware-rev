// FUN_0ca48710 @ 0xca48710  (thumb)

void FUN_0ca48710(ushort param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint unaff_r5;
  int unaff_r6;
  uint uVar7;
  int *piVar8;
  int unaff_r7;
  
  sVar4 = (short)unaff_r7 + -0x9c;
  bVar2 = *(byte *)(unaff_r6 + 0x26);
  *(short *)(param_3 + 4) = sVar4;
  uVar7 = (uint)*(byte *)(bVar2 + 0x1e);
  uVar3 = uVar7 + 8 & 0xff;
  uVar1 = unaff_r5 & 0xff;
  piVar8 = (int *)(uint)*(byte *)(*(byte *)(uVar7 + 0x26) + 0x26);
  iVar6 = *piVar8;
  sVar5 = (param_1 ^ (ushort)param_3) + (short)piVar8[1] +
          (ushort)(uVar1 == 0 &&
                   (uVar3 == 0 && (unaff_r5 & 0x40000000) != 0 ||
                   uVar3 != 0 && (*(byte *)(unaff_r7 + -0x7d) >> uVar3 - 1 & 1) != 0) ||
                  uVar1 != 0 && ((int)(uint)*(byte *)(unaff_r7 + -0x7d) >> uVar1 - 1 & 1U) != 0);
  bVar2 = *(byte *)((int)piVar8 + 0x2a);
  *(short *)(param_2 + 0x20) = sVar5;
  *(short *)(iVar6 + 4) = sVar4;
  bVar2 = *(byte *)(bVar2 + 0x1e);
  *(short *)(iVar6 + 4) = sVar4;
  bVar2 = *(byte *)(bVar2 + 0x1e);
  *(short *)(param_2 + 0x20) = sVar5;
  *(short *)(iVar6 + 4) = sVar4;
  piVar8 = (int *)(uint)*(byte *)(*(byte *)(bVar2 + 0x1e) + 0x22);
  iVar6 = *piVar8;
  bVar2 = *(byte *)((int)piVar8 + 0x26);
  *(short *)(param_2 + 0x20) = -(short)param_2;
  *(short *)(iVar6 + 4) = sVar4;
  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1e) + 0x22);
  *(short *)(iVar6 + 4) = sVar4;
  *(short *)(*(int *)(uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1e) + 0x22) +
                                                        0x22) + 0x26) + 0x22) + 4) = sVar4;
                    /* WARNING: Could not recover jumptable at 0x0ca487a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(unaff_r5 << 0x12))();
  return;
}


