// FUN_0ca48728 @ 0xca48728  (thumb)

void FUN_0ca48728(short param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  uint unaff_r5;
  int unaff_r6;
  int *piVar6;
  int unaff_r7;
  bool in_CY;
  
  uVar1 = unaff_r5 & 0xff;
  piVar6 = (int *)(uint)*(byte *)(unaff_r6 + 0x26);
  iVar5 = *piVar6;
  sVar3 = param_1 + (short)piVar6[1] +
          (ushort)(uVar1 == 0 && in_CY ||
                  uVar1 != 0 && ((int)(uint)*(byte *)(unaff_r7 + 0x1f) >> uVar1 - 1 & 1U) != 0);
  bVar2 = *(byte *)((int)piVar6 + 0x2a);
  *(short *)(param_2 + 0x20) = sVar3;
  uVar4 = (undefined2)unaff_r7;
  *(undefined2 *)(iVar5 + 4) = uVar4;
  bVar2 = *(byte *)(bVar2 + 0x1e);
  *(undefined2 *)(iVar5 + 4) = uVar4;
  bVar2 = *(byte *)(bVar2 + 0x1e);
  *(short *)(param_2 + 0x20) = sVar3;
  *(undefined2 *)(iVar5 + 4) = uVar4;
  piVar6 = (int *)(uint)*(byte *)(*(byte *)(bVar2 + 0x1e) + 0x22);
  iVar5 = *piVar6;
  bVar2 = *(byte *)((int)piVar6 + 0x26);
  *(short *)(param_2 + 0x20) = -(short)param_2;
  *(undefined2 *)(iVar5 + 4) = uVar4;
  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1e) + 0x22);
  *(undefined2 *)(iVar5 + 4) = uVar4;
  *(undefined2 *)
   (*(int *)(uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1e) + 0x22) + 0x22) +
                                     0x26) + 0x22) + 4) = uVar4;
                    /* WARNING: Could not recover jumptable at 0x0ca487a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(unaff_r5 << 0x12))();
  return;
}


