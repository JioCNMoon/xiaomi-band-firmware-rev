// FUN_0c344d4c @ 0xc344d4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c344d4c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_r4;
  uint uVar7;
  int unaff_r5;
  uint *unaff_r9;
  int unaff_r11;
  bool bVar8;
  float fVar9;
  
  *unaff_r4 = param_2;
  unaff_r4[1] = param_4;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = param_3;
  unaff_r4[4] = param_4;
  unaff_r4[5] = unaff_r5;
  fVar9 = (float)(longlong)(unaff_r11 + -0x4b) / 10.0;
  fVar9 = (float)(longlong)param_2 * fVar9 + (float)(longlong)(int)(0xc27540 / 0) * (1.0 - fVar9);
  uRam20107058 = (uint)(0.0 < fVar9) * (int)fVar9;
  uRam2010705c = 0;
  if (unaff_r4 + 6 < (int *)0x18) {
    if (iRam20107050 == 1) {
      bVar8 = 0xffff63bf < uRam20107058;
      uRam20107058 = uRam20107058 + 40000;
      uRam2010705c = (uint)bVar8;
    }
    else if (iRam20107050 == 2) {
      bVar8 = 0xffff8acf < uRam20107058;
      uRam20107058 = uRam20107058 + 30000;
      uRam2010705c = (uint)bVar8;
    }
    else if (iRam20107050 == 3) {
      bVar8 = 0xffffb1df < uRam20107058;
      uRam20107058 = uRam20107058 + 20000;
      uRam2010705c = (uint)bVar8;
    }
    FUN_0c130d20(1,0x2cb6bcfc);
  }
  uVar5 = uRam20107058;
  uRam000000c4 = uRam2010705c;
  GLOB_NOESCAPE();
  FUN_0c130d20(1,0x2cb6bd30,uVar5,uRam000000c4);
  uRam20107068 = FUN_0c131664(0);
  uVar4 = (undefined4)((ulonglong)uRam20107068 >> 0x20);
  FUN_0c31b064(0x2cd08e64,uVar4,(int)uRam20107068,uVar4);
  pbVar3 = _FUN_0c344d4c;
  uVar6 = uRam20107058 * 1000 + 99;
  lVar1 = (ulonglong)uVar6 * 0x70a3d70a;
  uVar5 = ((uRam2010705c +
           ((((uRam2010705c << 5 | uRam20107058 >> 0x1b) - uRam2010705c) -
            (uint)(uRam20107058 * 0x20 < uRam20107058)) * 4 | uRam20107058 * 0x1f >> 0x1e) +
           (uint)CARRY4(uRam20107058 * 0x7c,uRam20107058)) * 8 | uRam20107058 * 0x7d >> 0x1d) +
          (uint)(0xffffff9c < uRam20107058 * 1000);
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
    if (unaff_r4 != (int *)0xffffffe8) {
      FUN_0c0e7088(uRam201070a0,0x20);
    }
    uVar5 = *unaff_r9;
  }
  *pbVar3 = (byte)uVar5;
  return;
}


