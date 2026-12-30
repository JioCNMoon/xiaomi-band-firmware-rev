// FUN_0ca48414 @ 0xca48414  (thumb)

void FUN_0ca48414(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint unaff_r5;
  int unaff_r6;
  int *piVar10;
  undefined4 *puVar11;
  undefined2 unaff_r7;
  int iVar12;
  
  bVar1 = *(byte *)(unaff_r6 + 0x1e);
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  piVar10 = (int *)(uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x2a);
  iVar7 = *piVar10;
  iVar8 = piVar10[1];
  iVar12 = piVar10[3];
  bVar1 = *(byte *)((int)piVar10 + 0x2e);
  *(short *)(iVar7 + 4) = (short)iVar12;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uVar3 = (undefined2)iVar8;
  *(undefined2 *)(param_2 + 0x20) = uVar3;
  *(short *)(iVar7 + 4) = (short)iVar12;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x26);
  uVar4 = (undefined2)((unaff_r5 >> 10) << 2);
  *(undefined2 *)(iVar7 + 4) = uVar4;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_2 + 0x20) = uVar3;
  *(undefined2 *)(iVar7 + 4) = uVar4;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uVar6 = (ushort)(unaff_r5 >> 0x10);
  uVar5 = uVar6 >> 4;
  *(ushort *)(iVar7 + 4) = uVar5;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_2 + 0x20) = uVar3;
  *(ushort *)(iVar7 + 4) = uVar5;
  piVar10 = (int *)(uint)*(byte *)(bVar1 + 0x1e);
  iVar7 = *piVar10;
  iVar8 = *(int *)(*(byte *)(piVar10[3] + 0x1e) + 0xc);
  bVar1 = *(byte *)(iVar8 + 0x1e);
  *(ushort *)(param_2 + 0x20) = (ushort)((uint)iVar8 >> 0x1e);
  *(ushort *)(iVar7 + 4) = uVar6 >> 4;
  piVar10 = (int *)(uint)*(byte *)(bVar1 + 0x1e);
  bVar1 = *(byte *)(piVar10[3] + 0x1e);
  *(undefined2 *)(*piVar10 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(*(int *)(*(byte *)(bVar1 + 0x1e) + 8) + 0x1e);
  iVar7 = *piVar10;
  puVar11 = (undefined4 *)(uint)*(byte *)(piVar10[3] + 0x1e);
  bVar1 = *(byte *)(puVar11[3] + 0x1e);
  *(short *)(param_2 + 0x20) = (short)*puVar11;
  *(undefined2 *)(iVar7 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(bVar1 + 0x1e);
  bVar1 = *(byte *)(piVar10[3] + 0x1e);
  *(undefined2 *)(*piVar10 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(*(int *)(*(byte *)(bVar1 + 0x1e) + 8) + 0x1e);
  iVar7 = *piVar10;
  bVar1 = *(byte *)(piVar10[3] + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
  puVar11 = (undefined4 *)(uint)*(byte *)(bVar1 + 0x1e);
  bVar2 = *(byte *)(puVar11[2] + 0x1e);
  *(short *)(param_2 + 0x20) = (short)*puVar11;
  *(undefined2 *)(iVar7 + 4) = 0;
  bVar2 = *(byte *)(bVar2 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
  bVar2 = *(byte *)(bVar2 + 0x1e);
  *(ushort *)(param_2 + 0x20) = bVar1 + 1;
  *(undefined2 *)(iVar7 + 4) = 0;
  bVar1 = *(byte *)(bVar2 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_2 + 0x20) = 4;
  *(undefined2 *)(iVar7 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(*(int *)(*(byte *)(*(int *)(*(byte *)(bVar1 + 0x1e) + 4) + 0x1e)
                                           + 4) + 0x1e);
  bVar1 = *(byte *)(piVar10[2] + 0x1e);
  *(undefined2 *)(*piVar10 + 4) = 0;
  uRam00000008 = 0;
  iVar7 = *(int *)(uint)*(byte *)(*(byte *)(*(byte *)(*(int *)(*(byte *)(*(byte *)(*(byte *)(*(int *
                                                  )(*(byte *)(*(int *)(*(byte *)(*(int *)(*(byte *)(
                                                  *(int *)(*(byte *)(*(int *)(*(byte *)(*(int *)(*(
                                                  byte *)(bVar1 + 0x1e) + 4) + 0x1e) + 8) + 0x1e) +
                                                  4) + 0x1e) + 8) + 0x1e) + 8) + 0x1e) + 0xc) + 0x1e
                                                  ) + 0x1e) + 0x1e) + 4) + 0x1e) + 0x1e) + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
  *(undefined2 *)(iVar7 + 4) = 0;
  uVar9 = *(undefined4 *)(uint)bRam000000d2;
  iVar8 = ((undefined4 *)(uint)bRam000000d2)[2];
  *(undefined2 *)(iVar7 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(iVar8 * 0x400000 + 0x1e);
  iVar7 = *piVar10;
  bVar1 = *(byte *)((int)piVar10 + 0x2a);
  uRam000000a0 = (undefined2)uVar9;
  *(undefined2 *)(iVar7 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) +
                                                                          0x26) + 0x2a) + 0x26) +
                                            0x2a) + 0x2a);
  iVar7 = *piVar10;
  bVar1 = *(byte *)(*(int *)(uint)*(byte *)((int)piVar10 + 0x2e) + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(bVar1 + 0x1e);
  iVar7 = *piVar10;
  iVar8 = *(int *)(*(byte *)((int)piVar10 + 0x2a) + 8);
  *(undefined2 *)(iVar7 + 4) = 0;
  *(undefined2 *)(iVar7 + 4) = 0;
  *(undefined2 *)(iVar7 + 4) = 0;
  *(undefined2 *)(iVar7 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(*(byte *)(*(byte *)((iVar8 >> 6) + 0x1e) + 0x2a) + 0x22);
  bVar1 = *(byte *)((int)piVar10 + 0x26);
  *(undefined2 *)(*piVar10 + 4) = 0;
  piVar10 = (int *)(uint)*(byte *)(*(byte *)(bVar1 + 0x72) + 0x11a);
  bVar1 = *(byte *)(*(byte *)((int)piVar10 + 0x26) + 0x26);
  uRam00000264 = 0xd8;
  *(undefined2 *)(*piVar10 + 4) = 0x84;
  piVar10 = (int *)(uint)*(byte *)(bVar1 + 0x1e);
  iVar7 = *piVar10;
  bVar1 = *(byte *)((int)piVar10 + 0x26);
  *(undefined2 *)(iVar7 + 4) = 0x178;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0x178;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uRam00000284 = 0xffd4;
  *(undefined2 *)(iVar7 + 4) = 0x178;
  piVar10 = (int *)(uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x22) + 0x26) +
                                  0x26);
  bVar1 = *(byte *)((int)piVar10 + 0x2a);
  *(undefined2 *)(*piVar10 + 4) = 0x178;
  piVar10 = (int *)(uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x26);
  bVar1 = *(byte *)((int)piVar10 + 0x2a);
  *(undefined2 *)(*piVar10 + -0xa8) = 0x178;
  iVar7 = *(int *)(uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x26);
  *(undefined2 *)(iVar7 + 4) = 0x178;
  *(undefined2 *)(iVar7 + 4) = 0x178;
  bVar1 = *(byte *)(*(byte *)((int)(uint)*(byte *)(bRam0000001e + 0x22) + 0x26) + 0x26);
  *(undefined2 *)(*(int *)(uint)*(byte *)(bRam0000001e + 0x22) + 4) = 0xffdc;
  piVar10 = (int *)(uint)*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x26) + 0x26);
  iVar7 = *piVar10;
  bVar1 = *(byte *)((int)piVar10 + 0x2a);
  *(undefined2 *)(iVar7 + 4) = 0xffdc;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0xffdc;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0xffdc;
  piVar10 = (int *)(uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x22);
  iVar7 = *piVar10;
  bVar1 = *(byte *)((int)piVar10 + 0x26);
  uRam0000002c = 0xfff4;
  *(undefined2 *)(iVar7 + 4) = 0xffdc;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x22);
  *(undefined2 *)(iVar7 + 4) = 0xffdc;
  *(undefined2 *)
   (*(int *)(uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x22) + 0x22) +
                                     0x26) + 0x22) + 4) = 0xffdc;
  (*(code *)0x0)();
  return;
}


