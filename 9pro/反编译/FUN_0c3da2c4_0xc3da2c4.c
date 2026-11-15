//  @ 0xc3da2c4  (thumb)

undefined4 FUN_0c3da2c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_120;
  undefined1 auStack_11c [252];
  
  uStack_120 = 0;
  func_0x0c4349c0(auStack_11c,0,0xfc);
  iVar1 = FUN_0c3d3988(param_1,&uStack_120,0x100);
  if (iVar1 < 0) {
    uVar7 = 0x2c75309b;
  }
  else {
    iVar1 = func_0x0c3de584(&uStack_120);
    if (iVar1 == 0) {
      uVar7 = 0x2c7529a0;
    }
    else {
      puVar2 = (undefined4 *)func_0x0c07110c(1,0x78);
      if (puVar2 == (undefined4 *)0x0) {
        func_0x0c3dbf10(iVar1);
        uVar7 = 0x2c752118;
      }
      else {
        *puVar2 = param_2;
        puVar2[7] = 0xffffffff;
        iVar3 = func_0x0c3e2d9c(iVar1,param_2,&UNK_0c453ea9,puVar2);
        if (-1 < iVar3) {
          FUN_0c3d68c4(param_1,puVar2);
          func_0x0c3d2ba2(puVar2);
          func_0x0c3dbf10(iVar1);
          func_0x0c210038();
          uVar7 = func_0x0c1bf09c();
          func_0x0c1baf42(uVar7,0x150,0x1e0);
          func_0x0c1baf58(uVar7,(int)sRam200d2f56,(int)sRam200d2f54);
          uVar4 = func_0x0c1c13a8();
          func_0x0c1c2f3a(uVar7,uVar4,0);
          func_0x0c1f0074(uVar7,0,0);
          func_0x0c1c2faa(uVar7,0,0);
          func_0x0c1c309a(uVar7,0,0);
          func_0x0c1bbaba(uVar7,0x10);
          uVar4 = func_0x0c1bf09c(uVar7);
          func_0x0c1c2f4a(uVar4,0xff,0);
          uVar5 = func_0x0c1c13a8();
          func_0x0c1c2f3a(uVar4,uVar5,0);
          func_0x0c1c2faa(uVar4,0,0);
          func_0x0c1f0074(uVar4,0,0);
          func_0x0c1bbaba(uVar4,0x10);
          func_0x0c1baf58(uVar4,0x150,0x1e0);
          iVar1 = FUN_0c3da218(uVar4,param_1);
          if (iVar1 == 0) {
            func_0x0c06b0e8(3,0x2c6c43d6,0x2c69dc67,0x2c75414c);
            iVar3 = 0;
          }
          else {
            FUN_0c3d802c();
            FUN_0c3d42f0(iVar1);
            FUN_0c3d437c(iVar1);
            FUN_0c3d5288(*(undefined4 *)(iVar1 + 0x4c),((int)sRam200d2f56 << 8) / 0x150 & 0xffff);
            iVar3 = func_0x0c3bb6f4(uVar7,4);
            if (iVar3 == 0) {
              uVar4 = 0x2c7530eb;
            }
            else {
              iVar6 = FUN_0c3d39e8(param_1,iVar3);
              if (-1 < iVar6) goto LAB_0c3da438;
              uVar4 = 0x2c6c5197;
            }
            func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c75414c);
          }
LAB_0c3da438:
          func_0x0c3b478a(iVar3);
          FUN_0c3d9aa0(iVar1);
          func_0x0c1c2784(uVar7);
          return 0;
        }
        func_0x0c3d2ba2(puVar2);
        func_0x0c3dbf10(iVar1);
        uVar7 = 0x2c7530ba;
      }
    }
  }
  func_0x0c06b0e8(3,uVar7,0x2c69dc67,0x2c7542bc);
  return 0xffffffff;
}


