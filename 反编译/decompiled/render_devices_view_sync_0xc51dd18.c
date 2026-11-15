/* render_devices_view_sync @ 0xc51dd18 */

/* WARNING: Instruction at (ram,0x0c51dd1a) overlaps instruction at (ram,0x0c51dd18)
    */
/* WARNING: Removing unreachable block (ram,0x0c51dc92) */

void render_devices_view_sync(undefined2 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int unaff_r5;
  int unaff_r7;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  *(undefined2 *)(param_4 + 0x22) = param_1;
  puVar1 = puRam0c51dfcc;
  iVar3 = iRam0c51dd68;
  bVar2 = *(byte *)(*(byte *)(param_4 + 0x11) + 0x11);
  if ((puRam0c51dfcc == (undefined4 *)0x0) || (SBORROW4((uint)bVar2,0xba))) {
    puVar1 = (undefined4 *)(iRam0c51dd68 + 0x4a4);
    *(undefined1 *)(iRam0c51dd68 + 0x4a8) = 0;
    iVar5 = func_0x0c9aeb24(*puVar1);
    if (iVar5 == 0) {
      func_0x0c9aea30(*(undefined4 *)(iVar3 + 0x4a4));
      *(undefined1 *)(iVar3 + 8) = 0;
      return;
    }
    *(undefined1 *)(iVar3 + 8) = 0;
    return;
  }
  *(short *)((int)puRam0c51dfcc + 0x22) = (short)puRam0c51dfcc;
  *(ushort *)(unaff_r7 + 0x20) = (ushort)bVar2;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x11;
  *(ushort *)(puVar1 + 8) = (ushort)bVar2;
  *(ushort *)(unaff_r5 + 0x20) = (ushort)bVar2;
  *(undefined2 *)(unaff_r5 + 0x20) = 0x11;
  do {
    *(undefined2 *)(puVar1 + 8) = 0x11;
    *(short *)(unaff_r7 + 0x3e) = (short)param_4;
    *(short *)(unaff_r7 + 0x3e) = (short)param_2;
    *(undefined2 *)(unaff_r7 + 0x3e) = 0xd;
    *(undefined2 *)((int)puVar1 + 0x3e) = 0xd;
    *(short *)(unaff_r7 + 0x3e) = (short)param_3;
    iVar3 = 0xd;
    param_3 = (uint)*(ushort *)((int)puVar1 + unaff_r7);
    if (-1 < (int)(param_3 - 0xbc)) goto code_r0x0c51dd12;
    param_4 = iVar3;
  } while (SBORROW4(param_3,0xbc));
  puVar9 = (undefined4 *)0x0;
  func_0x0c4c89d4(0xd,param_2,param_3);
  puVar10 = (undefined4 *)(param_3 + 0x19);
  do {
    puVar11 = puVar10 + 4;
    uVar4 = *puVar9;
    uVar6 = puVar9[1];
    uVar7 = puVar9[2];
    uVar8 = puVar9[3];
    puVar12 = puVar9 + 4;
    puVar9 = puVar9 + 4;
    *puVar10 = uVar4;
    puVar10[1] = uVar6;
    puVar10[2] = uVar7;
    puVar10[3] = uVar8;
    uVar6 = uRam0c51dd2c;
    uVar4 = uRam0c51dd28;
    puVar10 = puVar11;
  } while (puVar12 != puVar1);
  *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
  iVar3 = func_0x0c9ae828(uVar6,uVar4);
  *(int *)(param_3 + 0x4a4) = iVar3;
  if (iVar3 != 0) {
    return;
  }
  iVar3 = 3;
  param_4 = iRam0c51dd30;
code_r0x0c51dd12:
  func_0x0c130d74(iVar3,uRam0c51dd38,uRam0c51dd34,param_4);
  return;
}

