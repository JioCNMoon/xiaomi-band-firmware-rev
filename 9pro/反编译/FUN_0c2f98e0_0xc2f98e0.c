// FUN_0c2f98e0 @ 0xc2f98e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2f98e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r6;
  undefined1 auStack_28 [16];
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 4), unaff_r6 == 0)) {
    FUN_0c064b8a(0x2c6f031b,0x10e,0);
  }
  uVar3 = *(uint *)(unaff_r6 + 0x24);
  FUN_0c068350(auStack_28,0x10,_FUN_0c2f99a0,uVar3 & 0xff,(uVar3 << 0x10) >> 0x18,
               (uVar3 << 8) >> 0x18,uVar3 >> 0x18);
  iVar1 = FUN_0c068350(param_1 + 0xc,0x50,0x2c6f0336,auStack_28);
  uVar3 = *(uint *)(unaff_r6 + 0x28);
  FUN_0c068350(auStack_28,0x10,_FUN_0c2f99a0,uVar3 & 0xff,(uVar3 << 0x10) >> 0x18,
               (uVar3 << 8) >> 0x18,uVar3 >> 0x18);
  iVar2 = FUN_0c068350(iVar1 + 0xc + param_1,0x50 - iVar1,0x2c6f0345,auStack_28);
  uVar3 = *(uint *)(unaff_r6 + 0x2c);
  iVar1 = iVar1 + iVar2;
  FUN_0c068350(auStack_28,0x10,_FUN_0c2f99a0,uVar3 & 0xff,(uVar3 << 0x10) >> 0x18,
               (uVar3 << 8) >> 0x18,uVar3 >> 0x18);
  iVar2 = FUN_0c068350(param_1 + iVar1 + 0xc,0x50 - iVar1,0x2c6f0350,auStack_28);
  return iVar2 + iVar1;
}


