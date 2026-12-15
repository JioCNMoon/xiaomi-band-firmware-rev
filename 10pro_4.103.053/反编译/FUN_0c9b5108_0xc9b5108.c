// FUN_0c9b5108 @ 0xc9b5108  (thumb)

uint FUN_0c9b5108(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r6;
  undefined4 uVar3;
  undefined8 uVar4;
  int aiStack_40 [4];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 *puStack_24;
  undefined4 **ppuStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = 0x20120084;
  uStack_18 = 0xc9b4495;
  uStack_14 = 0;
  if (iRam20120084 != -1) {
    puStack_24 = &uStack_1c;
    ppuStack_20 = &puStack_24;
    FUN_0c9c1ddc(0x20120084,&ppuStack_20,0xc9b446d);
  }
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
  if ((iRam20120088 - 1U < (uint)(iVar2 >> 2)) &&
     (uVar1 = *(uint *)(*(int *)(param_1 + 8) + (iRam20120088 - 1U) * 4), uVar1 != 0)) {
    return uVar1;
  }
  uVar3 = 0xc9b515b;
  uVar4 = FUN_0ca47fd4();
  uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)((int)&uStack_2c + iVar2) = uVar3;
  *(undefined1 **)(auStack_30 + iVar2) = auStack_28;
  *(undefined4 *)((int)aiStack_40 + iVar2 + 0xc) = unaff_r6;
  *(undefined1 **)((int)aiStack_40 + iVar2 + 8) = &stack0x2012005c + iVar2;
  *(int *)((int)aiStack_40 + iVar2 + 4) = (int)uVar4 << 2;
  *(undefined4 *)((int)aiStack_40 + iVar2) = 0;
  if (-1 < (int)(uVar1 << 0x18)) {
    if (((uRam201200a8 & 1) == 0) && (iVar2 = FUN_0c9ca63c(0x201200a8), iVar2 != 0)) {
      uRam201200ac = FUN_0ca41058(0x3f,0x2cd296dc,0);
      FUN_0c9ca6a0(0x201200a8);
    }
    if (uVar1 - 0x41 < 0x1a) {
      return uVar1 + 0x20 & 0xff;
    }
  }
  return uVar1;
}


