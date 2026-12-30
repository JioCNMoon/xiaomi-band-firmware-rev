// FUN_0c3e2bf0 @ 0xc3e2bf0  (thumb)

void FUN_0c3e2bf0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int iStack00000004;
  undefined4 uStack00000008;
  int iStack0000000c;
  int iStack00000010;
  int iStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  
  *(undefined4 *)(param_3 + 0x288) = param_1;
  bVar5 = 0;
  while( true ) {
    uVar4 = (uint)bVar5;
    bVar5 = bVar5 + 1;
    if (unaff_r11 <= uVar4) break;
    *(undefined4 *)(unaff_r7 + uVar4 * 4 + 8) = *(undefined4 *)(unaff_r9 + uVar4 * 4);
  }
  iStack0000000c = *(int *)(unaff_r7 + 8);
  iStack00000010 = *(int *)(unaff_r7 + 0xc);
  iStack00000014 = *(int *)(unaff_r7 + 0x10);
  iStack00000018 = *(int *)(unaff_r7 + 0x14);
  iStack0000001c = *(int *)(unaff_r7 + 0x18);
  iStack00000020 = *(int *)(unaff_r7 + 0x1c);
  if (iStack0000000c == 0) {
    iStack0000000c = 0x2c6797c4;
  }
  if (iStack00000010 == 0) {
    iStack00000010 = 0x2c6797c4;
  }
  if (iStack00000014 == 0) {
    iStack00000014 = 0x2c6797c4;
  }
  if (iStack00000020 == 0) {
    iStack00000020 = 0x2c6797c4;
  }
  if (iStack00000018 == 0) {
    iStack00000018 = 0x2c6797c4;
  }
  if (iStack0000001c == 0) {
    iStack0000001c = 0x2c6797c4;
  }
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x48);
  iStack00000004 = *(undefined4 *)(unaff_r7 + 4);
  iVar2 = FUN_0c068350(uRam200d2968,0x100,0x2c75779a);
  uVar3 = uRam200d2968;
  if (iVar2 < 1) {
    iStack00000004 = iVar2;
    FUN_0c06b0e8(3,0x2c75740a,0x2c6eeaad,0x2c758287);
  }
  else {
    if (unaff_r10 == 5) {
      if (cRam200d29c8 != '\0') {
        *(int *)(unaff_r7 + 4) = iVar2;
        FUN_0c3e2144(*puRam200d28c8,uVar3);
        iVar2 = *(int *)(unaff_r7 + 4);
      }
      if (unaff_r8 == 1) {
        *(int *)(unaff_r7 + 4) = iVar2;
        puVar1 = puRam200d28c8;
        puRam200d28c8[0x9f] = 0;
        puVar1[0xa0] = 0;
        puVar1[0xa1] = 0;
        puVar1[0xa2] = 0;
        puVar1[0xa5] = 0;
        puVar1[0xa7] = 0;
        puVar1[0xaa] = 0;
        uVar3 = FUN_0c3e1a9c();
        puRam200d28c8[0xa6] = uVar3;
        uVar3 = FUN_0c3e1a9c();
        puRam200d28c8[0xa8] = uVar3;
        uVar3 = FUN_0c3e1a9c();
        iVar2 = *(int *)(unaff_r7 + 4);
        puRam200d28c8[0xab] = uVar3;
      }
    }
    FUN_0c3e2144(uRam200d27f0,uRam200d2968,iVar2);
  }
  return;
}


