// calculateValue @ 0xc21d1f4  (thumb)

void calculateValue(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_80;
  short sStack_7c;
  short sStack_7a;
  int aiStack_74 [3];
  undefined *puStack_68;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (*(char *)(param_1 + 8) == '\x05') {
    uVar1 = func_0x0c1c1260();
    iVar3 = iRam200cadd8;
    iVar7 = *(int *)(param_1 + 4);
    iVar9 = *(int *)(iRam200cadd8 + 8);
    if ((*(int *)(iVar7 + 4) == iVar9) && (*(char *)(iRam200cadd8 + 0x2c) != '\x01')) {
      *(undefined1 *)(iRam200cadd8 + 0x2c) = 1;
      uVar2 = func_0x0c1c08d0(iVar7);
      *(undefined4 *)(iVar3 + 0x24) = uVar2;
      uVar2 = func_0x0c1c08d0(iVar7);
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
      FUN_0c216cb0(*(undefined4 *)(iVar3 + 4),&UNK_0c296f6b,0xa0,0,0,0xff);
      FUN_0c216cb0(*(undefined4 *)(iRam200cadd8 + 0x10),&UNK_0c2978f5,0xa0,0,0xff,0);
      iVar3 = func_0x0c1c075e(iVar9);
      for (iVar8 = 0; iVar8 != iVar3; iVar8 = iVar8 + 1) {
        iVar10 = func_0x0c1c073c(iVar9,iVar8);
        iVar4 = *(int *)(iRam200cadd8 + 0xc);
        if (iVar4 != iVar10) {
          iVar4 = func_0x0c1c073c(iVar10,0);
        }
        FUN_0c216cb0(iVar4,&UNK_0c296f5d,0xa0,0,0xff,0);
      }
      func_0x0c1ba580(&sStack_7c,iVar7 + 0x14);
      func_0x0c1c2840(iVar7,*(undefined4 *)(iRam200cadd8 + 0x14));
      func_0x0c1bba44(iVar7,0x40000);
      func_0x0c1baf42(iVar7,(int)sStack_7c,(int)sStack_7a);
      FUN_0c216cb0(iVar7,&UNK_0c296f4f,0x14a,0,0xcc,0x7f);
      uStack_80 = 0;
      func_0x0c1b9f2c(uVar1,&uStack_80);
      iVar8 = (*(ushort *)(iVar7 + 0x1a) + 1) - (uint)*(ushort *)(iVar7 + 0x16);
      iVar3 = (*(ushort *)(iVar7 + 0x18) + 1) - (uint)*(ushort *)(iVar7 + 0x14);
      func_0x0c43392c(iVar7,0,(int)(short)uStack_80 -
                              ((int)(short)iVar3 - (iVar3 * 0x10000 >> 0x1f) >> 1),
                      (int)uStack_80._2_2_ - ((int)(short)iVar8 - (iVar8 * 0x10000 >> 0x1f) >> 1));
      uVar1 = FUN_0c216be0();
      FUN_0c217f04(iVar9,uVar1);
      iVar3 = func_0x0c1c075e(iVar9);
      iVar10 = 0xf;
      for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
        iVar4 = func_0x0c1c073c(iVar9,iVar8);
        if (iVar4 == *(int *)(iRam200cadd8 + 0xc)) {
          uVar1 = 0xff;
          uVar2 = 0;
          puVar5 = &UNK_0c2978cb;
        }
        else {
          func_0x0c4339c4(iVar4,0x130,0xa0);
          uVar1 = 0xcc;
          puVar5 = &UNK_0c296f4f;
          uVar2 = 0xff;
        }
        FUN_0c216cb0(iVar4,puVar5,0x14a,0,uVar1,uVar2);
        iVar6 = iVar10;
        if (*(int *)(iRam200cadd8 + 0x24) <= iVar8) {
          iVar6 = iVar10 + 0x10;
        }
        func_0x0c43392c(iVar4,0,0x7fffffff,iVar6);
        iVar10 = iVar10 + 0x77;
      }
      func_0x0c1d9218(aiStack_74);
      uStack_48 = 0x17c;
      uStack_44 = 0;
      puStack_68 = &UNK_0c29d17d;
      aiStack_74[0] = iVar7;
      func_0x0c1dbb58(aiStack_74);
    }
  }
  return;
}


