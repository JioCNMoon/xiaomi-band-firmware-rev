// FUN_0c0d0c24 @ 0xc0d0c24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0d0c24(ushort param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r7;
  byte *unaff_r9;
  int unaff_r11;
  undefined8 uVar6;
  
  iVar1 = FUN_0c068350(unaff_r4 + (uint)param_1,0x400 - (uint)param_1,0x2c63a550,&UNK_0c080810);
  uVar5 = (uint)param_1 + iVar1 & 0xffff;
  FUN_0c06b0e8(0,0x2c746389,uVar5);
  uVar6 = clearExcept((uint)*unaff_r9 * 0x19 + 0x200a08b0,0x417,0x1b6);
  iVar1 = (int)uVar6;
  uVar4 = _FUN_0c0d0d40;
  if (iVar1 < 0) {
LAB_0c0d0c68:
    FUN_0c06b0e8(3,uVar4);
  }
  else {
    iVar2 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0);
    if (0x100000U - iVar2 < uVar5) {
      *unaff_r9 = *unaff_r9 == 0;
      iVar2 = FUN_0c417d3a(0x2c63c550);
      if (iVar2 < 0) {
        FUN_0c06b0e8(3,0x2c63a576);
      }
      FUN_0c2fdba4(iVar1);
      iVar1 = clearExcept((uint)*unaff_r9 * 0x19 + 0x200a08b0,0x427,0x1b6);
      if (iVar1 < 0) {
        uVar4 = 0x2c63a5a0;
        goto LAB_0c0d0c68;
      }
    }
    uVar3 = FUN_0c2ff0fc(iVar1);
    if (uVar5 != uVar3) {
      FUN_0c06b0e8(3,0x2c63a5b7);
    }
    FUN_0c2fdba4(iVar1);
  }
  FUN_0c070790();
  uVar5 = *(int *)(unaff_r7 + 0x1c) * 1000;
  FUN_0c486a24(uVar5 + 99,unaff_r11 * 1000 + (uint)(0xffffff9c < uVar5),100,0);
  FUN_0c0426ac(1,0x200ba230,&UNK_0c150739,0);
  return;
}


