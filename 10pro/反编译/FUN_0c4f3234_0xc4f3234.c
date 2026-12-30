// FUN_0c4f3234 @ 0xc4f3234  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f3234(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c4c7134(0x78);
  iVar2 = FUN_0c4ba2f4(1);
  if (iVar2 == 1) {
    FUN_0c130d20(6,0x2cbbd78c,0x2cb7aa24,_FUN_0c4f349c);
    FUN_0c4ba698(1,0,2,0,0x18);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_40._0_4_ = (uint)uStack_40 & 0xffffff00;
    FUN_0c4c1c58(0);
    FUN_0c4bb1a8(5,0,(uint)uStack_40,uStack_40._4_4_,uStack_38,uStack_34,1);
  }
  uVar5 = (uint)*param_3;
  FUN_0c130d20(6,0x2cbbd7b8,0x2cb7aa24,_FUN_0c4f349c,uVar5);
  if (*param_3 == 0x22) {
    backOut(&UNK_0c5b0ab5);
  }
  FUN_0c4eddec(0);
  iVar2 = FUN_0c4ede1c();
  if (iVar2 == 0) {
    uVar1 = *param_3;
  }
  else {
    FUN_0c130d20(6,0x2cbbd7d4,0x2cb7aa24,_FUN_0c4f349c,uVar5);
    FUN_0c981584(0xf0021,0);
    uVar1 = *param_3;
  }
  uVar5 = (uint)uVar1;
  if (uVar5 == 0x20) {
    uStack_40._0_4_ = *(uint *)(param_3 + 0x9c);
    uStack_40._4_4_ = *(undefined4 *)(param_3 + 0x9e);
    uStack_38 = *(undefined4 *)(param_3 + 0xa0);
    uStack_34 = *(undefined4 *)(param_3 + 0xa2);
    uStack_30 = *(undefined4 *)(param_3 + 0xa4);
    uStack_2c = *(undefined4 *)(param_3 + 0xa6);
    uStack_28 = *(undefined4 *)(param_3 + 0xa8);
    uStack_24 = *(undefined4 *)(param_3 + 0xaa);
    FUN_0c4b9f3c(*(undefined4 *)(param_3 + 0x9c),uStack_2c,uStack_38,uStack_34,uStack_30,uStack_2c,
                 (char)param_3[0xa8]);
    if ((int)((uint)(byte)param_3[0xda] << 0x1f) < 0) {
      if (*(int *)(param_3 + 0xd8) != 0) {
        FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
        func_0x0c4c8de8(*(undefined4 *)(param_3 + 0xd8));
      }
    }
    else {
      FUN_0c9d9860(0xfffff);
    }
    uVar5 = (uint)*param_3;
  }
  if (uVar5 - 0x35 < 2) {
    iVar3 = FUN_0c9d9980(param_1);
    uVar5 = (uint)*param_3;
    iVar2 = iVar3;
    FUN_0c130d20(6,0x2cbbd7fc,0x2cb7aa24,_FUN_0c4f349c,uVar5,iVar3);
    if (iVar3 == 5) {
      uVar1 = *param_3;
      FUN_0c130d20(6,0x2cbbd834,0x2cb7aa24,0x2cd2b4e4,uVar5,iVar2);
      func_0x0c4c9520(0x20116f98,0,0x58);
      uVar8 = FUN_0c9da774(0xf,0);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      FUN_0c9da790(0x20116f98,uVar4,(int)uVar8,uVar4);
      iRam20116f94 = iRam20116f94 + 1;
      FUN_0c9da7a0(0x20116f98);
      if (uVar1 == 0x35) {
        uStack_40 = FUN_0c131664(0);
        iVar2 = FUN_0c134990(&uStack_40);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        FUN_0c134b24();
        iVar3 = *(int *)(iVar2 + 0x10);
        iVar7 = *(int *)(iVar2 + 0x14);
        uVar6 = *(undefined4 *)(iVar2 + 0xc);
        func_0x0c4c8980(0x20116ff0,0,0x100);
        uVar4 = FUN_0c125c38(0x2cbbd358);
        FUN_0c12a8bc(0x20116ff0,0x100,uVar4,iVar7 + 0x76c,iVar3 + 1,uVar6);
        FUN_0c9da7d0(0x20116f98,0x20116ff0);
        uVar4 = FUN_0c125c38(0x2cbbd380);
        FUN_0c9da7c0(0x20116f98,uVar4);
      }
      else if (uVar1 == 0x36) {
        uVar4 = FUN_0c125c38(0x2cbbd858);
        FUN_0c9da7d0(0x20116f98,uVar4);
        uVar4 = FUN_0c125c38(0x2cbbd874);
        FUN_0c9da7c0(0x20116f98,uVar4);
      }
      uVar4 = FUN_0c125c38(0x2cbbd894);
      FUN_0c9da7b0(0x20116f98,uVar4);
      FUN_0c9da7f0(0x20116f98,0x2cba07bc);
      FUN_0c9da7e0(0x20116f98,0x2cba07bc);
      uStack_40._0_4_ = CONCAT13(uStack_40._3_1_,0xff4d63);
      FUN_0c9da840(0x20116f98,(uint)uStack_40);
      FUN_0c9da820(0x20116f98,0);
      FUN_0c9da878(0x20116f98,&UNK_0c5b08c5);
      FUN_0c9da888(0x20116f98,&UNK_0c5aeebd);
      FUN_0c9da898(0x20116f98);
    }
  }
  return;
}


