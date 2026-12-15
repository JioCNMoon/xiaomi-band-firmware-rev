// FUN_0c9d83ae @ 0xc9d83ae  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d7eda) */
/* WARNING: Removing unreachable block (ram,0x0c9d7eee) */
/* WARNING: Removing unreachable block (ram,0x0c9d7f1e) */
/* WARNING: Removing unreachable block (ram,0x0c9d7f2a) */
/* WARNING: Removing unreachable block (ram,0x0c9caf12) */
/* WARNING: Removing unreachable block (ram,0x0c9d7a8c) */

undefined4 FUN_0c9d83ae(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  uVar1 = FUN_0c9da300();
  if (param_3 != 0) {
    FUN_0c9d7a64(2,uVar1,1);
    FUN_0c9d7b3c(2,1);
    FUN_0c9d7a04(param_1,param_2);
    uVar2 = 2;
    bVar4 = false;
    uStack_28 = 1;
    uVar8 = 2;
    puVar6 = (ushort *)0x201273b4;
    uVar1 = 0;
    uStack_2c = param_2;
    do {
      uVar7 = 1 << (uVar1 & 0xff);
      if (((uVar7 & param_2) != 0) && (uVar3 = *puVar6, *puVar6 = uVar3 | 2, uVar3 == 0)) {
        if (!bVar4) {
          func_0x0cbbb058(0x1082,(int)&uStack_2c + 2,0,0,uVar8);
          uStack_2c = uStack_2c | 0x20000;
          func_0x0cbbb098(0x1082);
          FUN_0c9d7adc(2,1);
        }
        func_0x0cbbb058(0x1080,&uStack_2c);
        uVar3 = (ushort)uVar7;
        if (*puVar6 == 0) {
          uVar3 = (ushort)uStack_2c & ~uVar3;
        }
        else {
          uVar3 = uVar3 | (ushort)uStack_2c;
        }
        uStack_2c = CONCAT22(uStack_2c._2_2_,uVar3);
        uVar2 = func_0x0cbbb098(0x1080);
        bVar4 = true;
      }
      uVar1 = uVar1 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 3);
    return uVar2;
  }
  FUN_0c9d7e98(2,param_2,0);
  FUN_0c9d7b3c(2,0);
  uStack_20 = uStack_18;
  uVar7 = 0;
  iVar5 = 0;
  func_0x0cbbb2f8();
  bVar4 = false;
  puVar6 = (ushort *)0x201273b0;
  while( true ) {
    if ((0x40000 << iVar5 & uVar1) != 0) {
      uVar3 = *puVar6;
      *puVar6 = uVar3 & 0xfffd;
      if ((uVar3 != 0) && ((uVar3 & 0xfffd) == 0)) {
        bVar4 = true;
        uVar7 = uVar7 | 0x40000 << iVar5;
      }
    }
    puVar6 = puVar6 + 1;
    if (iVar5 != 0) break;
    iVar5 = 1;
  }
  uVar2 = func_0x0cbbae18();
  if ((bVar4) && (uVar2 = func_0x0cbbaed8(uVar7,0), uVar7 != 0)) {
    uVar1 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar1 = getCurrentExceptionNumber();
      uVar1 = uVar1 & 0x1f;
    }
    if ((uVar1 == 0) && (4 < bRam200b9214)) {
      FUN_0ca545cc(1000);
    }
    else {
      uVar2 = FUN_0ca9dd58(0x4000,0,1000,0);
      func_0x0cbbb268(uVar2);
    }
    return 0;
  }
  return uVar2;
}


