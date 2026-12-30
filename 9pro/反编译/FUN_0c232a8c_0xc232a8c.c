// FUN_0c232a8c @ 0xc232a8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c232a8c(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint *puVar9;
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  uint uStack_100;
  undefined1 auStack_fc [60];
  uint uStack_c0;
  undefined1 auStack_bc [24];
  undefined4 uStack_a4;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined *puStack_98;
  undefined *puStack_94;
  undefined *puStack_88;
  
  uVar5 = (uint)bRam200a422b;
  uVar6 = (uint)*param_1;
  FUN_0c06b0e8(6,0x2c6a317e,0x2c6b6236,0x2c6a45c3,uVar6,uVar5);
  uVar8 = (uint)param_1[0x11];
  if ((uVar8 == 0) && (*param_1 == 0x2f)) {
    uStack_110 = uVar8;
    uStack_10c = uVar8;
    uStack_108 = uVar8;
    uStack_104 = uVar8;
    func_0x0c4349f0(&uStack_110,param_1 + 1,0x10);
    uStack_100 = uVar8;
    func_0x0c4349c0(auStack_fc,0,0x3c);
    iVar1 = FUN_0c068300(&uStack_100,0x2c67ae22,0x2c640d0a);
    uVar5 = 0x10;
    puVar9 = &uStack_110;
    do {
      iVar2 = FUN_0c068300(auStack_fc + iVar1 + -4,0x2c68e3f0,(char)*puVar9);
      uVar5 = uVar5 - 1 & 0xff;
      iVar1 = iVar1 + iVar2;
      puVar9 = (uint *)((int)puVar9 + 1);
    } while (uVar5 != 0);
    iVar1 = FUN_0c06e7a6(&uStack_100,0);
    if (iVar1 == 0) {
      uStack_c0 = uVar5;
      func_0x0c4349c0(auStack_bc,0,0x3c);
      iVar1 = FUN_0c068300(&uStack_c0,0x2c6a31c5,0x2c640d0a);
      iVar2 = FUN_0c06e7a6(&uStack_c0,0);
      if (iVar2 == 0) {
        transform_pivot_x(&uStack_c0);
        FUN_0c06b0e8(6,0x2c6a31d4,0x2c6b6236,_FUN_0c232c94,&uStack_c0);
      }
      iVar2 = healthPressureIndex(&uStack_c0);
      if (iVar2 != 0) {
        cVar7 = '\x10';
        puVar9 = &uStack_110;
        do {
          iVar2 = FUN_0c068300(auStack_bc + iVar1 + -4,0x2c68e3f0,(char)*puVar9);
          cVar7 = cVar7 + -1;
          iVar1 = iVar1 + iVar2;
          puVar9 = (uint *)((int)puVar9 + 1);
        } while (cVar7 != '\0');
        FUN_0c06b0e8(6,0x2c6a3210,0x2c6b6236,_FUN_0c232c94,&uStack_100);
        FUN_0c06b0e8(6,0x2c6a322f,0x2c6b6236,_FUN_0c232c94,&uStack_c0);
        FUN_0c2ff490(&uStack_100,&uStack_c0);
        bg_img_opa(0x190001,0,1);
        return;
      }
      puVar9 = &uStack_c0;
      uVar3 = 6;
      uVar4 = 0x2c6a31f5;
    }
    else {
      uVar3 = 3;
      puVar9 = &uStack_100;
      uVar4 = 0x2c6a31a6;
    }
    FUN_0c06b0e8(uVar3,uVar4,0x2c6b6236,_FUN_0c232c94,puVar9);
  }
  else {
    uRam200a420c = *(undefined4 *)(param_1 + 0x14);
    uRam200a4210 = *(undefined4 *)(param_1 + 0x18);
    bRam200a4214 = param_1[0x11];
    if (bRam200a422b != 0) {
      bRam200a422b = 0;
      func_0x0c4349f0(0x200a4215,param_1 + 1,0x10);
      FUN_0c23009c();
      FUN_0c06b0e8(3,0x2c6a324e,0x2c6b6236,0x2c6a43de,uVar6,uVar5);
      func_0x0c4349c0(auStack_bc,0,0x9c);
      uStack_c0 = 0x190000;
      uStack_9c = 0x1c;
      uStack_a4 = 0xffffffff;
      puStack_98 = &UNK_0c2b0605;
      puStack_94 = &UNK_0c2b0219;
      puStack_88 = &UNK_0c2ae345;
      uStack_9b = 0xae;
      FUN_0c3e39b4(&uStack_c0);
      if (iRam200cbb74 == 0) {
        iRam200cbb74 = FUN_0c3cce60(0xb0000006,0x2c6b6236);
      }
      if (iRam200cbb74 != 0) {
        FUN_0c3ce890();
      }
    }
  }
  return;
}


