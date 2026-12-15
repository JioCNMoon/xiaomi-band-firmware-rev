// scrollSnapX @ 0xc67587d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapX(int param_1)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  
  piVar2 = _DAT_0c6758e0;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6758f0,_DAT_0c6758e8);
  }
  else {
    if (*_DAT_0c6758e0 == 0) {
      iVar6 = func_0x0c596910(0x28);
      *piVar2 = iVar6;
      if (iVar6 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6758ec,_DAT_0c6758e8);
        return;
      }
    }
    iVar6 = func_0x0c67bca4();
    if (iVar6 != 0) {
      func_0x0c595e00(*piVar2,0,0x28);
      iVar6 = *piVar2;
      if (*_DAT_0c675418 == 0) {
        return;
      }
      if ((iVar6 != 0) && (iVar3 = func_0x0c67bca4(), iVar3 != 0)) {
        iVar3 = func_0x0c67bc5c();
        if (iVar3 != 0) {
          func_0x0ca4ef40(6,0,_DAT_0c675744,_DAT_0c675740,_DAT_0c67573c,
                          *(undefined4 *)(iVar3 + 0x98));
          uVar4 = func_0x0ca41974(_DAT_0c675748);
          uVar4 = func_0x0c5f96d8(param_1,uVar4,0,0,0);
          *(undefined4 *)(iVar6 + 4) = uVar4;
          func_0x0c5f9860(uVar4,0xffffff);
          func_0x0c596670(*(undefined4 *)(iVar6 + 4),0x38);
          func_0x0c596f60(*(undefined4 *)(iVar6 + 4),0,0);
          uVar4 = func_0x0c595bb0(param_1);
          *(undefined4 *)(iVar6 + 8) = uVar4;
          func_0x0c5964c0(uVar4,0x120);
          func_0x0c596670(*(undefined4 *)(iVar6 + 8),0x9a);
          func_0x0c596f60(*(undefined4 *)(iVar6 + 8),0,0);
          func_0x0c597288(*(undefined4 *)(iVar6 + 8),0,0);
          uVar4 = *(undefined4 *)(iVar6 + 8);
          func_0x0c5975c0(uVar4,0,0);
          func_0x0c595bc8(uVar4,0,0);
          func_0x0c596568(uVar4,0,0);
          func_0x0c595d88(uVar4,0,0);
          func_0x0c597290(*(undefined4 *)(iVar6 + 8),2,0,0x67);
          uVar4 = func_0x0c684370(*(undefined4 *)(iVar6 + 8));
          *(undefined4 *)(iVar6 + 0xc) = uVar4;
          func_0x0c596cf0(uVar4,0x80000);
          func_0x0c596248(*(undefined4 *)(iVar6 + 0xc),_DAT_0c67574c,0x9a);
          uVar4 = *(undefined4 *)(iVar6 + 0xc);
          func_0x0c596568(uVar4,0,0);
          func_0x0c595d88(uVar4,0,0);
          func_0x0c595bc8(*(undefined4 *)(iVar6 + 0xc),0,0);
          func_0x0c5975c0(*(undefined4 *)(iVar6 + 0xc),0,0);
          func_0x0c597290(*(undefined4 *)(iVar6 + 0xc),2,0,0);
          func_0x0c68438c(*(undefined4 *)(iVar6 + 0xc),8);
          uVar10 = *(undefined4 *)(iVar6 + 0xc);
          uVar4 = func_0x0c909348(_DAT_0c675750);
          func_0x0c595d58(uVar10,uVar4,0);
          func_0x0c5966a0(*(undefined4 *)(iVar6 + 0xc),0x666666,0);
          func_0x0c68439c(*(undefined4 *)(iVar6 + 0xc),iVar3);
          puVar8 = (undefined4 *)(iVar6 + 0x14);
          do {
            uVar10 = func_0x0c597170(param_1);
            uVar4 = _DAT_0c675750;
            puVar8 = puVar8 + 1;
            *puVar8 = uVar10;
            uVar4 = func_0x0c909348(uVar4);
            func_0x0c595d58(uVar10,uVar4,0);
            func_0x0c5966a0(*puVar8,0x666666,0);
            func_0x0c595b38(*puVar8,1,0);
          } while ((undefined4 *)(iVar6 + 0x1c) != puVar8);
          uStack_30 = func_0x0ca4fa14(0);
          iVar5 = func_0x0ca52f6c(&uStack_30);
          func_0x0c5973b8(*(undefined4 *)(iVar6 + 0x1c),_DAT_0c675754,*(int *)(iVar5 + 0x10) + 1,
                          *(undefined4 *)(iVar5 + 0xc));
          bVar11 = CARRY4((uint)uStack_30,_DAT_0c675758);
          uStack_30._0_4_ = (uint)uStack_30 + _DAT_0c675758;
          uStack_30._4_4_ = uStack_30._4_4_ - (uint)!bVar11;
          iVar5 = func_0x0ca52f6c(&uStack_30);
          func_0x0c5973b8(*(undefined4 *)(iVar6 + 0x18),_DAT_0c675754,*(int *)(iVar5 + 0x10) + 1,
                          *(undefined4 *)(iVar5 + 0xc));
          func_0x0c596ac8(*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 8),0xd,0,4);
          func_0x0c5974f0(*(undefined4 *)(iVar6 + 0x1c));
          func_0x0c596ac8(*(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 8),0xf,0,4);
          if (*(int *)(iVar3 + 0x98) != 0) {
            uVar4 = func_0x0c597170(*(undefined4 *)(iVar6 + 8));
            *(undefined4 *)(iVar6 + 0x14) = uVar4;
            func_0x0c597290(uVar4,3,0xfffffffa,0);
            func_0x0c596670(*(undefined4 *)(iVar6 + 0x14),0x1b);
            func_0x0c909364(*(undefined4 *)(iVar6 + 0x14),_DAT_0c675810,0xff,0);
            uVar12 = func_0x0ca9d318(*(undefined4 *)(iVar3 + 0x98));
            uVar12 = func_0x0ca9d660((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam0c675808,
                                     uRam0c67580c);
            func_0x0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,_DAT_0c675814);
            uVar9 = func_0x0ca9d9bc();
            uVar7 = (uint)((ulonglong)_DAT_0c675818 * (ulonglong)uVar9 >> 0x23);
            func_0x0c5973b8(*(undefined4 *)(iVar6 + 0x14),_DAT_0c67581c,uVar7,uVar9 + uVar7 * -10);
            uStack_40 = CONCAT13(uStack_40._3_1_,0xcc0000);
            uStack_40 = CONCAT22(uStack_40._2_2_,0xcccc);
            func_0x0c5966a0(*(undefined4 *)(iVar6 + 0x14),uStack_40,0);
            func_0x0c595b38(*(undefined4 *)(iVar6 + 0x14),2,0);
          }
          func_0x0c5964b8(*(undefined4 *)(iVar6 + 8),1);
          iVar5 = func_0x0c5f9e04(param_1);
          if (iVar5 != 0) {
            func_0x0c5f9e20(iVar5,0x10);
            func_0x0c5f9e30(iVar5,*(undefined4 *)(iVar6 + 8));
            func_0x0c596cf0(*(undefined4 *)(iVar6 + 8),1);
            func_0x0c597290(iVar5,2,0,0x67);
          }
          uVar9 = *(uint *)(iVar3 + 0x98);
          uVar1 = (ulonglong)_DAT_0c67575c;
          uVar4 = func_0x0c909348(_DAT_0c675760);
          uVar10 = func_0x0c909348(_DAT_0c675764);
          uVar4 = func_0x0c673a48(param_1,1,(uint)(uVar1 * uVar9 >> 0x25),uVar4,uVar10);
          *(undefined4 *)(iVar6 + 0x20) = uVar4;
          func_0x0c597290(uVar4,5,0,0xffffffaa);
          func_0x0c5964d0(*(undefined4 *)(iVar6 + 0x20),0xffffff,0);
          func_0x0c596f60(*(undefined4 *)(iVar6 + 0x20),0);
          uVar10 = func_0x0c597170(param_1);
          uVar4 = _DAT_0c675768;
          *(undefined4 *)(iVar6 + 0x24) = uVar10;
          uVar4 = func_0x0c909348(uVar4);
          func_0x0c595d58(uVar10,uVar4,0);
          uStack_38 = CONCAT13(uStack_38._3_1_,0x660000);
          uStack_38 = CONCAT22(uStack_38._2_2_,0x6666);
          func_0x0c5966a0(*(undefined4 *)(iVar6 + 0x24),uStack_38,0);
          func_0x0c595b38(*(undefined4 *)(iVar6 + 0x24),2,0);
          func_0x0c5964c0(*(undefined4 *)(iVar6 + 0x24),0x144);
          func_0x0c596ca0(*(undefined4 *)(iVar6 + 0x24),3);
          uVar10 = *(undefined4 *)(iVar6 + 0x24);
          uVar4 = func_0x0ca41974(_DAT_0c67576c);
          func_0x0c595c20(uVar10,uVar4);
          func_0x0c596ac8(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x20),0xe,0,0);
          func_0x0c5964d0(*(undefined4 *)(iVar6 + 0x24),0xffffff,0);
          func_0x0c596f60(*(undefined4 *)(iVar6 + 0x24),0,0);
          return;
        }
        func_0x0ca4ef40(3,0,_DAT_0c675828,_DAT_0c675824,_DAT_0c675820);
      }
      return;
    }
  }
  return;
}


