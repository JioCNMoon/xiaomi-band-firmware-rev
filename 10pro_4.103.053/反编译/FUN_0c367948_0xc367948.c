// FUN_0c367948 @ 0xc367948  (thumb)

int FUN_0c367948(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (iRam20102eb4 < 0) {
    return 1;
  }
  if (0x100000 < iRam20102eb8 + 0x18 + param_3) {
    FUN_0c367534(0,1);
    iVar1 = FUN_0c3676d8();
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar1 = iRam20102eb4;
  iVar5 = 0;
  uVar3 = 1000000;
  lVar9 = FUN_0ca9dd58(param_5 - uRam20102ec0,
                       (param_6 - iRam20102ec4) - (uint)(param_5 < uRam20102ec0));
  uStack_34 = 0;
  lVar9 = lVar9 + CONCAT44(uRam20102ecc,uRam20102ec8);
  uVar6 = (uint)lVar9;
  iVar7 = (int)((ulonglong)lVar9 >> 0x20);
  iVar8 = iVar7 + ((((iVar7 * 0x20 | uVar6 >> 0x1b) - iVar7) - (uint)(uVar6 * 0x20 < uVar6)) * 0x200
                  | uVar6 * 0x1f >> 0x17) + (uint)CARRY4(uVar6 * 0x3e00,uVar6);
  if (param_1 != 0) {
    param_1 = 1;
  }
  uVar4 = uVar3 + 0xf2f8000 + uVar6 * 1000000;
  uStack_2c = uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  uVar3 = iVar7 + (((iVar8 * 0x40 | uVar6 * 0x3e01 >> 0x1a) - iVar8) -
                  (uint)(uVar6 * 0xf8040 < uVar6 * 0x3e01)) + (uint)CARRY4(uVar6 * 999999,uVar6) +
          iVar5 + (uint)(0xf0d07fff < uVar3) + 0xdcddb3 +
          (uint)CARRY4(uVar3 + 0xf2f8000,uVar6 * 1000000);
  uStack_30 = uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
  iStack_38 = param_1 << 0x18;
  uStack_40 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
              param_3 >> 0x18;
  uStack_3c = uStack_40;
  iVar1 = FUN_0ca2a76c(iVar1,&uStack_40);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc00fec,iVar1,*puVar2);
    iVar1 = FUN_0ca2a76c(iRam20102eb4,param_2,param_3);
  }
  else {
    iRam20102eb8 = iRam20102eb8 + iVar1;
    iVar1 = FUN_0ca2a76c(iRam20102eb4,param_2,param_3);
  }
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc00fec,iVar1,*puVar2);
  }
  else {
    iRam20102eb8 = iRam20102eb8 + iVar1;
  }
  FUN_0ca2ac70(iRam20102eb4);
  return 0;
}


