// FUN_0c137924 @ 0xc137924  (thumb)

undefined4 ** FUN_0c137924(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  undefined4 **ppuVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_2c;
  
  ppuVar5 = (undefined4 **)(param_2 + 7U & 0xfffffff8);
  uVar6 = (param_2 + param_3) - (int)ppuVar5;
  if (0x16c < uVar6) {
    iVar1 = func_0x0c4c8980(ppuVar5,0);
    iVar7 = iVar1 + 0x120;
    do {
      *(int *)(iVar1 + 0x2c) = iVar1 + 0x34;
      *(int *)(iVar1 + 0x40) = iVar1 + 0x24;
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != iVar7);
    cache_add_internal_no_lock(ppuVar5);
    ppuVar5[6] = (undefined4 *)0x16c;
    ppuVar5[0x58] = param_1;
    ppuVar5[0x59] = ppuVar5;
    FUN_0c13783c(ppuVar5,ppuVar5 + 0x5b,uVar6 - 0x16c);
    FUN_0c10828c(ppuVar5 + 0x58);
    return ppuVar5;
  }
  uVar2 = FUN_0c124180(0x2cb2a7f8,0xf9,0);
  if (ppuVar5 == (undefined4 **)0x0) {
    uStack_88 = 0x100;
    uStack_84 = 0x20000;
    uStack_80 = 0x20000;
    uStack_7c = 0x1000;
    uStack_78 = 0x1000;
    uStack_70 = 0x10;
    uStack_8c = 0x10;
    uStack_64 = 0x40;
    uStack_60 = 0x50;
    uStack_5c = 0x60;
    uStack_58 = 0x70;
    uStack_54 = 0x80;
    uStack_50 = 0x90;
    uStack_4c = 0xa0;
    uStack_48 = 0xb0;
    uStack_44 = 0xc0;
    uStack_40 = 0xd0;
    uStack_3c = 0xe0;
    puStack_90 = &uStack_70;
    uStack_34 = 0x100;
    uStack_68 = 0x30;
    uStack_6c = 0x20;
    uStack_38 = 0xf0;
    ppuVar5 = &puStack_90;
  }
  uStack_2c = uVar6;
  ppuVar3 = (undefined4 **)FUN_0c137924(uVar2);
  if ((*ppuVar5 != (undefined4 *)0x0) && (ppuVar5[1] != (undefined4 *)0x0)) {
    ppuVar3[0x56] = ppuVar5[2];
    puVar4 = (undefined4 *)
             FUN_0c136fe4(uVar2,*ppuVar5,ppuVar5[1],&UNK_0c1f8501,&UNK_0c1f7ac9,&UNK_0c1f7f05,
                          ppuVar3,ppuVar5[3],ppuVar5[4],ppuVar5[5],ppuVar5[6]);
    ppuVar3[0x57] = puVar4;
    return ppuVar3;
  }
  return ppuVar3;
}


