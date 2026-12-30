// FUN_0c4a9d6a @ 0xc4a9d6a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a98d6) */
/* WARNING: Removing unreachable block (ram,0x0c4a98e2) */
/* WARNING: Removing unreachable block (ram,0x0c4a9892) */
/* WARNING: Removing unreachable block (ram,0x0c4a98a6) */
/* WARNING: Removing unreachable block (ram,0x0c4a9444) */

undefined4 FUN_0c4a9d6a(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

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
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  uVar1 = FUN_0c4afd28();
  if (param_3 != 0) {
    FUN_0c4a9418(2,uVar1,1);
    FUN_0c4a94f4(2,1);
    FUN_0c4a93ac(param_1,param_2);
    uVar2 = 2;
    bVar4 = false;
    uStack_28 = 1;
    uVar8 = 2;
    puVar6 = (ushort *)0x200e9dfc;
    uVar1 = 0;
    uStack_2c = param_2;
    do {
      uVar7 = 1 << (uVar1 & 0xff);
      if (((uVar7 & param_2) != 0) && (uVar3 = *puVar6, *puVar6 = uVar3 | 2, uVar3 == 0)) {
        if (!bVar4) {
          func_0x0c434750(0x1082,(int)&uStack_2c + 2,0,0,uVar8);
          uStack_2c = uStack_2c | 0x20000;
          func_0x0c434ca0(0x1082);
          FUN_0c4a9494(2,1);
        }
        func_0x0c434750(0x1080,&uStack_2c);
        uVar3 = (ushort)uVar7;
        if (*puVar6 == 0) {
          uVar3 = (ushort)uStack_2c & ~uVar3;
        }
        else {
          uVar3 = uVar3 | (ushort)uStack_2c;
        }
        uStack_2c = CONCAT22(uStack_2c._2_2_,uVar3);
        uVar2 = func_0x0c434ca0(0x1080);
        bVar4 = true;
      }
      uVar1 = uVar1 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 3);
    return uVar2;
  }
  FUN_0c4a9850(2,param_2,0);
  FUN_0c4a94f4(2,0);
  uVar7 = 0;
  iVar5 = 0;
  func_0x0c4349d0();
  bVar4 = false;
  puVar6 = (ushort *)0x200e9e38;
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
  uVar2 = func_0x0c4347c8();
  if ((bVar4) && (uVar2 = func_0x0c4349e0(uVar7,0), uVar7 != 0)) {
    if ((iRam200afb14 == 0) && (4 < bRam200b0e6c)) {
      FUN_0c06e82c(iVar5 * 1000);
    }
    else {
      func_0x0c4347b0(iVar5 << 4);
    }
    return 0;
  }
  return uVar2;
}


