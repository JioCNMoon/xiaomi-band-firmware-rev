/* CUSTOM_FIRST @ 0xc3f571c */

void CUSTOM_FIRST(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint unaff_r4;
  uint uVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  uVar2 = (undefined2)param_1;
  *(undefined2 *)(param_4 + unaff_r4) = uVar2;
  uVar9 = unaff_r4 >> 0x14;
  *(int *)(param_2 + 0x28) = param_1;
  uVar4 = (ushort)(unaff_r4 >> 0x10);
  uVar3 = uVar4 >> 4;
  *(ushort *)(uVar9 * 2) = uVar3;
  *(ushort *)(unaff_r6 + uVar9) = uVar3;
  uVar4 = uVar4 >> 4;
  *(ushort *)(unaff_r5 + uVar9) = uVar4;
  *(undefined2 *)(param_1 + unaff_r5) = uVar2;
  *(ushort *)(param_2 + unaff_r5) = uVar4;
  *(ushort *)(param_4 + unaff_r5) = uVar4;
  bVar1 = *(byte *)(param_2 + 0x18);
  *(undefined2 *)(unaff_r5 * 2) = uVar2;
  *(ushort *)(unaff_r7 + unaff_r5) = (ushort)bVar1;
  *(undefined2 *)(param_2 + unaff_r6) = uVar2;
  *(ushort *)(param_3 + unaff_r6) = (ushort)bVar1;
  *(undefined2 *)((uint)bVar1 + unaff_r6) = uVar2;
  *(ushort *)(unaff_r5 + unaff_r6) = (ushort)bVar1;
  *(ushort *)(unaff_r7 + unaff_r6) = (ushort)bVar1;
  *(undefined2 *)(param_2 + unaff_r7) = uVar2;
  *(undefined2 *)(param_3 + unaff_r7) = uVar2;
  *(byte *)(unaff_r5 + param_2) = bVar1;
  *(byte *)(unaff_r7 + param_2) = bVar1;
  *(int *)(unaff_r8 + 0x10) = unaff_r6;
  *(undefined1 *)(unaff_r8 + 0x14) = 2;
  iVar6 = func_0x0c139090(0x880);
  uVar5 = uRam0c3f58b8;
  if (iVar6 == 0) {
    func_0x0c5ed1c4(1,uRam0c3f58e0,uRam0c3f58dc);
  }
  else {
    uVar7 = *(undefined4 *)(unaff_r5 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    iVar8 = func_0x0c1309e0(uVar7,uVar5,unaff_r7 + 0x30);
    if (iVar8 != 0) {
      func_0x0c130b0c(iVar6,uRam0c3f58bc,0x40);
      func_0x0c12a910(iVar6 + 0x40,0x400,uRam0c3f58c0,iVar8);
      func_0x0c130b0c(iVar6 + 0x440,uRam0c3f58c4,0x40);
      func_0x0c130b0c(iVar6 + 0x480,*(undefined4 *)(unaff_r5 + 0x1c),0x400);
      goto code_r0x0c3f57e8;
    }
    func_0x0c5ed1c4(1,uRam0c3f58e0,uRam0c3f58dc);
    func_0x0c13904c(iVar6);
  }
  iVar6 = 0;
code_r0x0c3f57e8:
  *(int *)(unaff_r8 + 0x18) = iVar6;
  return;
}

