// FUN_0c344e60 @ 0xc344e60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c344e60(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint uVar6;
  uint uVar7;
  uint uStack00000000;
  
  *param_2 = param_3;
  uStack00000000 = *param_2;
  FUN_0c130d20(1,0x2cb6bc80,param_1);
  uVar5 = *unaff_r8;
  uVar6 = *unaff_r9;
  *(uint *)(unaff_r7 + 4) = unaff_r8[1];
  GLOB_NOESCAPE();
  uStack00000000 = uVar6;
  FUN_0c130d20(1,0x2cb6bd30,uVar5,*(undefined4 *)(unaff_r7 + 4));
  uRam20107068 = FUN_0c131664(0);
  uVar4 = (undefined4)((ulonglong)uRam20107068 >> 0x20);
  FUN_0c31b064(0x2cd08e64,uVar4,(int)uRam20107068,uVar4);
  pbVar3 = _FUN_0c344d4c;
  uVar7 = *unaff_r8;
  uVar5 = unaff_r8[1];
  uVar6 = uVar7 * 1000 + 99;
  lVar1 = (ulonglong)uVar6 * 0x70a3d70a;
  uVar5 = ((uVar5 + ((((uVar5 << 5 | uVar7 >> 0x1b) - uVar5) - (uint)(uVar7 * 0x20 < uVar7)) * 4 |
                    uVar7 * 0x1f >> 0x1e) + (uint)CARRY4(uVar7 * 0x7c,uVar7)) * 8 |
          uVar7 * 0x7d >> 0x1d) + (uint)(0xffffff9c < uVar7 * 1000);
  uVar7 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(0x8f5c28f5 < (uint)lVar1) + 0xa3d70a3d;
  lVar1 = (ulonglong)uVar6 * 0xa3d70a3d;
  lVar2 = (ulonglong)uVar5 * 0x70a3d70a + (ulonglong)CONCAT14(uVar7 < 0xa3d70a3d,uVar7);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar7 = uVar6 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar5 * 0xa3d70a3d + (ulonglong)CONCAT14(uVar7 < uVar6,uVar7);
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar7 = (uint)lVar1 >> 6 | uVar6 * 0x4000000;
  uStack00000000 = uVar7;
  uRam20107060 = uRam20107068;
  FUN_0c14a59c(1,0x20107078,&UNK_0c4049d5,0x200cc440);
  FUN_0c12697c(0x200cc430);
  uVar5 = *unaff_r9;
  if (*pbVar3 != uVar5) {
    GLOB_NOESCAPE();
    uStack00000000 = uVar5;
    FUN_0c130d20(1,0x2cb6bd80,uVar7,uVar6 >> 6);
    FUN_0c31af80(0x2cb6bdc8,*unaff_r9);
    if (unaff_r4 != 0) {
      FUN_0c0e7088(uRam201070a0,0x20);
    }
    uVar5 = *unaff_r9;
  }
  *pbVar3 = (byte)uVar5;
  return;
}


