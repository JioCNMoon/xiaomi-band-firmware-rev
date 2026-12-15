// FUN_0c667f48 @ 0xc667f48  (thumb)

void FUN_0c667f48(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uStack_40;
  int aiStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c5976f0();
  iVar2 = func_0x0c596d10(param_1);
  iVar7 = *(int *)(iVar2 + 0x70);
  uStack_40 = FUN_0c65e5b8();
  iVar3 = FUN_0ca52f6c(&uStack_40);
  if (((iVar7 != 0) && (*(char *)(iVar2 + 4) == '\x04')) && (*(int *)(iVar7 + 4) == 0x70000)) {
    uVar5 = *(uint *)(iVar7 + 8);
    if ((uVar5 == 2) || (uVar5 == 4)) {
      iVar6 = *(int *)(iVar7 + 0xc);
      if (iVar6 == 3) {
        bVar10 = (uint)uStack_40 < 0x3f480;
        uStack_40._0_4_ = (uint)uStack_40 - 0x3f480;
        uVar8 = 0xe;
        uStack_40._4_4_ = uStack_40._4_4_ - (uint)bVar10;
        uVar9 = 0;
        FUN_0ca52f6c(&uStack_40);
      }
      else if (iVar6 == 6) {
        FUN_0ca52f6c(&uStack_40);
        uVar8 = 0xf;
        uVar9 = 0xfffffffc;
      }
      else {
        if (iVar6 != 0) {
          return;
        }
        bVar10 = (uint)uStack_40 < 0x7e900;
        uStack_40._0_4_ = (uint)uStack_40 - 0x7e900;
        uVar8 = 0xd;
        uStack_40._4_4_ = uStack_40._4_4_ - (uint)bVar10;
        uVar9 = 4;
        FUN_0ca52f6c(&uStack_40);
      }
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_30 = 0;
      func_0x0c595ee0(&uStack_30,0x10,0x2cc62718,*(int *)(iVar3 + 0x10) + 1,
                      *(undefined4 *)(iVar3 + 0xc));
      if ((int)((uint)*(byte *)(iVar7 + 0x5c) << 0x19) < 0) {
        func_0x0c596b38(*(undefined4 *)(iVar7 + 0x1c));
      }
      *(byte *)(iVar7 + 0x5c) = *(byte *)(iVar7 + 0x5c) | 0x40;
      *(undefined1 *)(iVar7 + 0x5a) = 2;
      iVar3 = func_0x0c5975d8(&uStack_30);
      uVar4 = func_0x0c596660(iVar3 + 1);
      *(undefined4 *)(iVar7 + 0x1c) = uVar4;
      func_0x0c597048(uVar4,&uStack_30);
      func_0x0c596f78(aiStack_38,&uStack_30,*(undefined4 *)(iVar7 + 0x2c),
                      *(undefined4 *)(iVar7 + 0x48),*(undefined4 *)(iVar7 + 0x44),0x1fffffff,
                      *(undefined1 *)(iVar7 + 0x5b));
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 8) + aiStack_38[0];
      func_0x0c597728(iVar1 + 0x1c,iVar2 + 8,uVar8,uVar9,2);
    }
    else if (uVar5 < 2) {
      *(undefined1 *)(iVar7 + 0x58) = 0xff;
      if (*(int *)(iVar7 + 0xc) == 1) {
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 3;
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 3;
      }
      else if (*(int *)(iVar7 + 0xc) == 2) {
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -3;
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -3;
      }
    }
  }
  return;
}


