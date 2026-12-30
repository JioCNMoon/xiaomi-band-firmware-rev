// FUN_0c0d0b92 @ 0xc0d0b92  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0d0b92(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r3;
  int unaff_r4;
  short unaff_r6;
  int unaff_r7;
  byte *unaff_r9;
  int unaff_r11;
  undefined8 uVar8;
  uint uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = (uint)*(byte *)(unaff_r7 + 0x48);
  uStack00000004 = in_r3;
  sVar2 = FUN_0c068350();
  uVar1 = sVar2 + unaff_r6;
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0xc);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x14);
  sVar2 = FUN_0c068350(unaff_r4 + (uint)uVar1,0x400 - (uint)uVar1,0x2c63a4bd);
  uVar1 = sVar2 + uVar1;
  uStack00000000 = uRam200b39d0;
  uStack00000004 = uRam200b39d4;
  iVar3 = FUN_0c068350(unaff_r4 + (uint)uVar1,0x400 - (uint)uVar1,0x2c63a4f3);
  uVar4 = iVar3 + (uint)uVar1;
  uVar5 = func_0x0c4347a8();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
  uVar5 = func_0x0c434b90();
  uStack00000004 = func_0x0c434a28();
  uStack00000000 = uVar5;
  sVar2 = FUN_0c068350(unaff_r4 + (uVar4 & 0xffff),0x400 - (uVar4 & 0xffff),0x2c63a528,
                       *(undefined4 *)(unaff_r7 + 0x18));
  uVar1 = sVar2 + (short)uVar4;
  iVar3 = FUN_0c068350(unaff_r4 + (uint)uVar1,0x400 - (uint)uVar1,0x2c63a550,&UNK_0c080810);
  uVar4 = (uint)uVar1 + iVar3 & 0xffff;
  FUN_0c06b0e8(0,0x2c746389,uVar4);
  uVar8 = clearExcept((uint)*unaff_r9 * 0x19 + 0x200a08b0,0x417,0x1b6);
  iVar3 = (int)uVar8;
  uVar5 = _FUN_0c0d0d40;
  if (iVar3 < 0) {
LAB_0c0d0c68:
    FUN_0c06b0e8(3,uVar5);
  }
  else {
    uStack00000000 = 2;
    iVar6 = FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar8 >> 0x20),0,0);
    if (0x100000U - iVar6 < uVar4) {
      *unaff_r9 = *unaff_r9 == 0;
      iVar6 = FUN_0c417d3a(0x2c63c550);
      if (iVar6 < 0) {
        FUN_0c06b0e8(3,0x2c63a576);
      }
      FUN_0c2fdba4(iVar3);
      iVar3 = clearExcept((uint)*unaff_r9 * 0x19 + 0x200a08b0,0x427,0x1b6);
      if (iVar3 < 0) {
        uVar5 = 0x2c63a5a0;
        goto LAB_0c0d0c68;
      }
    }
    uVar7 = FUN_0c2ff0fc(iVar3);
    if (uVar4 != uVar7) {
      FUN_0c06b0e8(3,0x2c63a5b7);
    }
    FUN_0c2fdba4(iVar3);
  }
  FUN_0c070790();
  uVar4 = *(int *)(unaff_r7 + 0x1c) * 1000;
  _uStack00000000 = FUN_0c486a24(uVar4 + 99,unaff_r11 * 1000 + (uint)(0xffffff9c < uVar4),100,0);
  FUN_0c0426ac(1,0x200ba230,&UNK_0c150739,0);
  return;
}


