// FUN_0c8c3258 @ 0xc8c3258  (thumb)

int FUN_0c8c3258(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_2c4;
  undefined *puStack_2c0;
  undefined *puStack_2bc;
  undefined4 uStack_2b8;
  undefined1 *puStack_2b4;
  undefined1 *puStack_2b0;
  undefined1 *puStack_2ac;
  undefined1 auStack_2a8 [128];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  if (param_4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe684);
    return 0;
  }
  iVar1 = FUN_0c8d23c8(param_4,param_5,param_6);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9de8,0x2cc66bd0,0x2cdfe684);
    return 0;
  }
  FUN_0c8b2e5c(param_2,auStack_228,0x100);
  FUN_0ca4ec80(auStack_228,0x2cbef188,0x100);
  FUN_0ca4ec80(auStack_228,*(undefined4 *)(iVar1 + 0x10),0x100);
  uVar2 = func_0x0c597608(auStack_228);
  puVar3 = (undefined1 *)func_0x0c597140(uVar2,0x2cbbcc08);
  if (puVar3 != (undefined1 *)0x0) {
    uVar2 = func_0x0c597608(auStack_228);
    iVar1 = func_0x0c597140(uVar2,0x2ccc9e10);
    if (iVar1 == 0) {
      uVar2 = 0x2ccc9e14;
    }
    else {
      uVar2 = 0x2ccc9de8;
    }
    FUN_0ca4ef40(3,0,uVar2,0x2cc66bd0,0x2cdfe684);
    FUN_0c8d2404(param_4,param_5,param_6);
    return 0;
  }
  iVar4 = func_0x0c595fc8(0x2cdfe698,param_1);
  func_0x0c596460();
  func_0x0c597388(iVar4);
  func_0x0c596248(iVar4,0x200007d1);
  func_0x0c596cf0(iVar4,0x4000);
  *(undefined2 *)(iVar4 + 0x50) = 0x100;
  *(uint *)(iVar4 + 0x3c) = param_5;
  *(undefined4 *)(iVar4 + 0x40) = param_6;
  *(undefined4 *)(iVar4 + 0x34) = 0;
  *(int *)(iVar4 + 0x44) = param_4;
  *(int *)(iVar4 + 0x4c) = iVar1;
  *(undefined4 *)(iVar4 + 0x38) = param_3;
  uVar2 = func_0x0c595bb0(iVar4);
  *(undefined4 *)(iVar4 + 0x54) = uVar2;
  func_0x0c597388();
  func_0x0c596248(*(undefined4 *)(iVar4 + 0x54),0x200007d1);
  func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x54),0x4000);
  uStack_2c4 = *(undefined4 *)(iVar4 + 0x54);
  puStack_2c0 = &UNK_0c8c3211;
  puStack_2bc = &UNK_0c8c31ed;
  uStack_2b8 = param_3;
  puStack_2b4 = puVar3;
  puStack_2b0 = puVar3;
  puStack_2ac = puVar3;
  iVar5 = FUN_0c8b2e5c(param_2,auStack_2a8,0x80);
  if (iVar5 == 0) {
    puStack_2ac = auStack_2a8;
  }
  else {
    auStack_2a8[0] = 0;
  }
  iVar5 = FUN_0c8d20ac(param_4,param_5 & 0xff,auStack_2a8);
  if (iVar5 != 0) {
    iVar6 = FUN_0c8d206c(param_4);
    if (iVar6 == 0) {
      iVar6 = -1;
      iVar8 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0xc) + 0x14;
LAB_0c8c3414:
      uVar2 = FUN_0c8cc8c0();
      puVar3 = *(undefined1 **)(iVar1 + 0x10);
      if (puVar3 != (undefined1 *)0x0) {
LAB_0c8c3422:
        func_0x0c595ee0(auStack_128,0x100,0x2ccc9e30,uVar2,iVar5,puVar3);
        goto LAB_0c8c336a;
      }
LAB_0c8c347a:
      iVar7 = 0x2ccef414;
    }
    else {
      iVar6 = FUN_0c8cbebc();
      iVar8 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0xc) + 0x14;
      if (-1 < iVar6) {
        if (*(int *)(iVar1 + 8) == 0) goto LAB_0c8c3414;
        puVar3 = (undefined1 *)func_0x0c596660();
        uVar2 = FUN_0c8cc8c0();
        iVar7 = *(int *)(iVar1 + 0x10);
        if (iVar7 != 0) goto LAB_0c8c347c;
        goto LAB_0c8c347a;
      }
      uVar2 = FUN_0c8cc8c0();
      iVar7 = *(int *)(iVar1 + 0x10);
      puVar3 = (undefined1 *)0x0;
      if (iVar7 == 0) {
        puVar3 = (undefined1 *)0x2ccef414;
        goto LAB_0c8c3422;
      }
    }
LAB_0c8c347c:
    iVar5 = func_0x0c595ee0(auStack_128,0x100,0x2ccc9e30,uVar2,iVar5,iVar7);
    if (puVar3 != (undefined1 *)0x0) {
      iVar6 = FUN_0ca28b64(iVar6,puVar3,*(undefined4 *)(iVar1 + 8),0,iVar8,0);
      if ((iVar6 == *(int *)(iVar1 + 8)) && (iVar5 - 1U < 0xff)) {
        puStack_2b0 = *(undefined1 **)(iVar1 + 8);
        puStack_2b4 = puVar3;
        uVar2 = FUN_0c8e8dac(uRam200fdf10,auStack_128,&uStack_2c4);
        *(undefined4 *)(iVar4 + 0x78) = uVar2;
        func_0x0c596b38(puVar3);
        iVar1 = *(int *)(iVar4 + 0x78);
        goto LAB_0c8c337a;
      }
      func_0x0c596b38(puVar3);
    }
  }
LAB_0c8c336a:
  iVar1 = FUN_0c8e8dac(uRam200fdf10,auStack_228,&uStack_2c4);
  *(int *)(iVar4 + 0x78) = iVar1;
LAB_0c8c337a:
  if (iVar1 != 0) {
    FUN_0c8e8efc(iVar1,&UNK_0c8c31d9);
    uVar2 = FUN_0c8f7330(0x40,&UNK_0c8c3181,0,iVar4);
    *(undefined4 *)(iVar4 + 0x7c) = uVar2;
    uVar2 = func_0x0c5965a8(iVar4);
    *(undefined4 *)(iVar4 + 0x60) = uVar2;
    func_0x0c597290(uVar2,1,0);
    func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x60),1);
    return iVar4;
  }
  return iVar4;
}


