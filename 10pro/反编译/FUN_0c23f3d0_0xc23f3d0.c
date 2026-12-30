// FUN_0c23f3d0 @ 0xc23f3d0  (thumb)

int FUN_0c23f3d0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r9;
  uint unaff_r10;
  undefined4 unaff_r11;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  uint uStack0000001c;
  uint uStack00000020;
  uint uStack00000024;
  
  uStack00000024 = (unaff_r10 << 8) >> 0x18;
  uStack00000020 = (unaff_r10 << 0x10) >> 0x18;
  uStack0000001c = unaff_r10 & 0xff;
  iStack00000000 = param_4;
  iStack00000004 = param_1;
  uStack00000008 = param_1;
  uStack0000000c = param_1;
  uStack00000010 = param_1;
  uStack00000014 = param_1;
  uStack00000018 = param_1;
  wakeup_next_send(unaff_r9 + 4,param_2 + 0x20,0x2cb47268);
  uVar3 = unaff_r5[1];
  unaff_r9[8] = *unaff_r5;
  unaff_r9[9] = uVar3;
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    func_0x0c4c8db0(unaff_r9 + 0xb,*(undefined4 *)(unaff_r4 + 0x10));
  }
  uVar3 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r9[2] = *(undefined4 *)(unaff_r4 + 4);
  unaff_r9[3] = uVar3;
  iStack00000004 = unaff_r7 + 8;
  iStack00000000 = *(int *)(unaff_r4 + 0xc) + 0x28;
  iVar1 = FUN_0c248ce8(0x2ccf5e88);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
    *unaff_r9 = *(undefined4 *)(unaff_r7 + 8);
    unaff_r9[3] = uVar4;
    puVar5 = *(undefined4 **)(unaff_r7 + 4);
    unaff_r9[1] = uVar3;
    unaff_r9[2] = uVar2;
    *puVar5 = unaff_r9;
    **(undefined4 **)(unaff_r7 + 0x40) = unaff_r11;
    return 0;
  }
  (*pcRam200c9aec)();
  return iVar1;
}


