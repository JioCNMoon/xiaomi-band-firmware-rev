//  @ 0xc3c0a6c  (thumb)

void FUN_0c3c0a6c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_94 [8];
  short sStack_8c;
  short sStack_8a;
  short sStack_88;
  short sStack_86;
  undefined1 auStack_84 [4];
  undefined2 uStack_80;
  byte bStack_79;
  undefined4 *puStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 auStack_6c [2];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  short sStack_54;
  short sStack_52;
  undefined1 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_44;
  undefined4 **ppuStack_40;
  undefined1 auStack_38 [2];
  undefined2 uStack_36;
  
  iVar1 = func_0x0c1c098c(0x2c74e630);
  if ((iVar1 == 1) && ((*(byte *)(param_2 + 2) & 0x7f) == 0x16)) {
    iVar7 = *param_2;
    puVar2 = (undefined1 *)func_0x0c1c12d0(param_2);
    iVar1 = func_0x0c1ba780(iVar7,0);
    if (iVar1 != 0) {
      iVar3 = func_0x0c1ba78e(iVar7,0);
      iVar8 = iVar7 + 0x14;
      iVar4 = func_0x0c1d7a44(auStack_94,iVar8,*(undefined4 *)(puVar2 + 0xc));
      if (iVar4 != 0) {
        func_0x0c066740(auStack_84,0xc);
        uStack_80 = (undefined2)iVar1;
        if (iVar3 != 0) {
          bStack_79 = bStack_79 & 0xf3 | 0xc;
        }
        uVar5 = func_0x0c1e7c98(0,auStack_84);
        uVar6 = func_0x0c1d9b80();
        func_0x0c066740(uVar6,uVar5);
        sStack_8c = *(short *)(iVar7 + 0x5a) + *(short *)(iVar7 + 0x14);
        sStack_8a = *(short *)(iVar7 + 0x5c) + *(short *)(iVar7 + 0x16);
        sStack_88 = *(short *)(iVar7 + 0x14) + *(short *)(iVar7 + 0x5e);
        sStack_86 = *(short *)(iVar7 + 0x16) + *(short *)(iVar7 + 0x60);
        iVar1 = func_0x0c1ea444(uVar6,0,&sStack_8c,auStack_84);
        func_0x0c4349c0(&uStack_60,0,0x14);
        uStack_60 = *(undefined4 *)(puVar2 + 4);
        uStack_5c = *(undefined4 *)(puVar2 + 8);
        sStack_54 = ((*(short **)(puVar2 + 8))[2] + 1) - **(short **)(puVar2 + 8);
        sStack_52 = (*(short *)(*(int *)(puVar2 + 8) + 6) + 1) -
                    *(short *)(*(int *)(puVar2 + 8) + 2);
        uStack_50 = *puVar2;
        puStack_58 = auStack_94;
        func_0x0c4349c0(&uStack_4c,0,0x14);
        uStack_44 = 0xff;
        uStack_4b = 1;
        uStack_70 = func_0x0c4349c0(auStack_38,0,0x18);
        uStack_36 = 0x100;
        iStack_74 = iVar8;
        if ((*(int *)(iVar7 + 0x24) == 0) ||
           (iVar7 = func_0x0c1c1c78(*(int *)(iVar7 + 0x24),0), iVar7 == 0)) {
          uStack_4c = 0;
        }
        else {
          auStack_6c[0] = *(undefined4 *)(iVar7 + 0x14);
          uStack_4c = 1;
          uStack_64 = *(undefined4 *)(iVar7 + 0x18);
          ppuStack_40 = &puStack_78;
          puStack_78 = auStack_6c;
        }
        func_0x0c1ebecc(uVar6,(int)(short)(iVar1 << 2),&uStack_4c,&uStack_60);
        func_0x0c1d99dc(uVar6);
      }
    }
  }
  return;
}


