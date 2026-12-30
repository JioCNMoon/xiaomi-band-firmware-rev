// FUN_0c344f6c @ 0xc344f6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c344f6c(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint uVar7;
  bool in_ZR;
  bool in_CY;
  uint in_s15;
  
  *unaff_r8 = in_s15;
  unaff_r8[1] = unaff_r5;
  if (!in_CY || in_ZR) {
    if (iRam20107050 == 1) {
      *unaff_r8 = param_2 + 40000;
      unaff_r8[1] = unaff_r5 * 2 + (uint)(0xffff63bf < param_2);
    }
    else if (iRam20107050 == 2) {
      *unaff_r8 = param_2 + 30000;
      unaff_r8[1] = unaff_r5 * 2 + (uint)(0xffff8acf < param_2);
    }
    else if (iRam20107050 == 3) {
      *unaff_r8 = param_2 + 20000;
      unaff_r8[1] = unaff_r5 * 2 + (uint)(0xffffb1df < param_2);
    }
    FUN_0c130d20(1,0x2cb6bcfc);
    param_2 = *unaff_r8;
    param_4 = unaff_r8[1];
  }
  *(uint *)(unaff_r7 + 4) = param_4;
  GLOB_NOESCAPE();
  FUN_0c130d20(1,0x2cb6bd30,param_2,*(undefined4 *)(unaff_r7 + 4));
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
  uRam20107060 = uRam20107068;
  FUN_0c14a59c(1,0x20107078,&UNK_0c4049d5,0x200cc440);
  FUN_0c12697c(0x200cc430);
  uVar5 = *unaff_r9;
  if (*pbVar3 != uVar5) {
    GLOB_NOESCAPE();
    FUN_0c130d20(1,0x2cb6bd80,(uint)lVar1 >> 6 | uVar6 * 0x4000000,uVar6 >> 6);
    FUN_0c31af80(0x2cb6bdc8,*unaff_r9);
    if (unaff_r4 != 0) {
      FUN_0c0e7088(uRam201070a0,0x20);
    }
    uVar5 = *unaff_r9;
  }
  *pbVar3 = (byte)uVar5;
  return;
}


