// gh3x2x_reset_by_protocol_hook @ 0xc00d820  (thumb)

undefined4
gh3x2x_reset_by_protocol_hook(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  char in_ZR;
  bool bVar4;
  
  *(uint *)(param_4 + 0x38) = param_3 & 0xfff7fff0;
  uRam40000004 = 0x204008;
  uRam40000014 = param_2;
  if (in_ZR != '\0') goto LAB_0c00d8d0;
  if (unaff_r6 != 0) {
    unaff_r6 = 1;
    *(undefined4 *)(param_4 + 4) = 0x10000;
  }
  if (*(int *)(unaff_r7 + 0xd0) != 0) {
    unaff_r6 = 1;
    *(undefined4 *)(param_4 + 4) = 0x4000;
  }
  if (*(int *)(unaff_r7 + 0xcc) == 0) {
    if (*(int *)(unaff_r7 + 0xf4) != 0) goto LAB_0c00d860;
    uVar3 = 0;
    if (unaff_r6 != 0) goto LAB_0c00d87c;
  }
  else {
    *(undefined4 *)(param_4 + 4) = 0x8000;
    if (*(int *)(unaff_r7 + 0xf4) != 0) {
LAB_0c00d860:
      uRam40080004 = 0x800;
    }
LAB_0c00d87c:
    iVar1 = func_0x0c0099a4();
    do {
      iVar2 = func_0x0c0099a4();
      uVar3 = iVar2 - iVar1;
    } while (uVar3 < 5);
  }
  iVar1 = unaff_r4 << 0x1e;
  bVar4 = iVar1 < 0;
  if (bVar4) {
    iVar1 = 2;
    uVar3 = 0x40080000;
  }
  if (bVar4) {
    *(int *)(uVar3 + 4) = iVar1;
  }
  iVar2 = unaff_r4 << 0x1f;
  bVar4 = iVar2 < 0;
  if (bVar4) {
    iVar1 = 1;
    iVar2 = 0x40080000;
  }
  if (bVar4) {
    *(int *)(iVar2 + 4) = iVar1;
  }
  bVar4 = unaff_r4 << 0x1a < 0;
  if (bVar4) {
    iVar1 = 0x20;
    iVar2 = 0x40080000;
  }
  if (bVar4) {
    *(int *)(iVar2 + 4) = iVar1;
  }
  bVar4 = unaff_r4 << 0x15 < 0;
  if (bVar4) {
    iVar1 = 0x400;
    iVar2 = 0x40080000;
  }
  if (bVar4) {
    *(int *)(iVar2 + 4) = iVar1;
  }
LAB_0c00d8d0:
  uRam40000064 = ~unaff_r5;
  uRam40000060 = unaff_r5;
  if ((unaff_r8 & 0x300002) != 0) {
    func_0x0c0099d0(2);
  }
  uRam40000034 = ~*(uint *)(unaff_r7 + 0xec);
  uRam4000003c = ~*(uint *)(unaff_r7 + 0xe8);
  uRam40000044 = ~*(uint *)(unaff_r7 + 0xe4);
  uRam40000150 = ~*(uint *)(unaff_r7 + 0xdc);
  uRam40000174 = ~*(uint *)(unaff_r7 + 0xd4);
  uRam40000004 = ~unaff_r9;
  uRam4000000c = ~*(uint *)(unaff_r7 + 0xf0);
  uRam40000014 = ~unaff_r8;
  uRam40000144 = ~*(uint *)(unaff_r7 + 0xe0);
  uRam4000016c = ~*(uint *)(unaff_r7 + 0xd8);
  uRam40000000 = unaff_r9;
  uRam40000008 = *(undefined4 *)(unaff_r7 + 0xf0);
  uRam40000010 = unaff_r8;
  uRam40000018 = *(undefined4 *)(unaff_r7 + 0xc4);
  uRam4000001c = *(undefined4 *)(unaff_r7 + 0xc0);
  uRam40000020 = *(undefined4 *)(unaff_r7 + 0xbc);
  uRam40000024 = *(undefined4 *)(unaff_r7 + 0xb8);
  uRam40000038 = *(undefined4 *)(unaff_r7 + 0xec);
  uRam40000040 = *(undefined4 *)(unaff_r7 + 0xe8);
  uRam40000048 = *(undefined4 *)(unaff_r7 + 0xe4);
  uRam4000004c = *(undefined4 *)(unaff_r7 + 0xb4);
  uRam40000054 = *(undefined4 *)(unaff_r7 + 0xb0);
  uRam40000058 = *(undefined4 *)(unaff_r7 + 0xac);
  uRam4000005c = *(undefined4 *)(unaff_r7 + 0xa8);
  uRam40000068 = *(undefined4 *)(unaff_r7 + 0xa4);
  uRam4000006c = *(undefined4 *)(unaff_r7 + 0xa0);
  uRam40000070 = *(undefined4 *)(unaff_r7 + 0x9c);
  uRam40000074 = *(undefined4 *)(unaff_r7 + 0x98);
  uRam40000078 = *(undefined4 *)(unaff_r7 + 0x94);
  uRam4000007c = *(undefined4 *)(unaff_r7 + 0x90);
  uRam4000008c = *(undefined4 *)(unaff_r7 + 0x8c);
  uRam40000090 = *(undefined4 *)(unaff_r7 + 0x88);
  uRam40000094 = *(undefined4 *)(unaff_r7 + 0x84);
  uRam400000a8 = *(undefined4 *)(unaff_r7 + 0x80);
  uRam400000ac = *(undefined4 *)(unaff_r7 + 0x7c);
  uRam400000b0 = *(undefined4 *)(unaff_r7 + 0x78);
  uRam400000b4 = *(undefined4 *)(unaff_r7 + 0x74);
  uRam400000d4 = *(undefined4 *)(unaff_r7 + 0x70);
  uRam400000d8 = *(undefined4 *)(unaff_r7 + 0x6c);
  uRam400000dc = *(undefined4 *)(unaff_r7 + 0x68);
  uRam400000e0 = *(undefined4 *)(unaff_r7 + 100);
  uRam400000e4 = *(undefined4 *)(unaff_r7 + 0x60);
  uRam400000e8 = *(undefined4 *)(unaff_r7 + 0x5c);
  uRam400000ec = *(undefined4 *)(unaff_r7 + 0x58);
  uRam400000f0 = *(undefined4 *)(unaff_r7 + 0x54);
  uRam400000f4 = *(undefined4 *)(unaff_r7 + 0x50);
  uRam400000f8 = *(undefined4 *)(unaff_r7 + 0x4c);
  uRam400000fc = *(undefined4 *)(unaff_r7 + 0x48);
  uRam40000100 = *(undefined4 *)(unaff_r7 + 0x44);
  uRam40000108 = *(undefined4 *)(unaff_r7 + 0x40);
  uRam4000010c = *(undefined4 *)(unaff_r7 + 0x3c);
  uRam40000110 = *(undefined4 *)(unaff_r7 + 0x38);
  uRam40000114 = *(undefined4 *)(unaff_r7 + 0x34);
  uRam40000118 = *(undefined4 *)(unaff_r7 + 0x30);
  uRam4000011c = *(undefined4 *)(unaff_r7 + 0x2c);
  uRam40000120 = *(undefined4 *)(unaff_r7 + 0x28);
  uRam40000124 = *(undefined4 *)(unaff_r7 + 0x24);
  uRam40000130 = *(undefined4 *)(unaff_r7 + 0x20);
  uRam40000140 = *(undefined4 *)(unaff_r7 + 0xe0);
  uRam40000148 = *(undefined4 *)(unaff_r7 + 0x1c);
  uRam40000154 = *(undefined4 *)(unaff_r7 + 0xdc);
  uRam40000158 = *(undefined4 *)(unaff_r7 + 0x18);
  uRam40000168 = *(undefined4 *)(unaff_r7 + 0xd8);
  uRam40000170 = *(undefined4 *)(unaff_r7 + 0x14);
  uRam40000178 = *(undefined4 *)(unaff_r7 + 0xd4);
  uRam40000180 = *(undefined4 *)(unaff_r7 + 0x10);
  uRam40000184 = *(undefined4 *)(unaff_r7 + 0xc);
  uRam40000188 = *(undefined4 *)(unaff_r7 + 8);
  return 0;
}


