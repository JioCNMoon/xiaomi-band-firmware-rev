// FUN_0c663344 @ 0xc663344  (thumb)

void FUN_0c663344(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 auStack_168 [4];
  undefined4 auStack_158 [4];
  undefined4 auStack_148 [4];
  undefined4 auStack_138 [4];
  undefined1 auStack_128 [260];
  undefined4 *puVar6;
  
  uVar2 = FUN_0ca41974(0x2cc58ccc);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  auStack_168[0] = FUN_0ca41974(0x2cc59370);
  auStack_168[1] = FUN_0ca41974(0x2cc59380);
  auStack_168[2] = FUN_0ca41974(0x2cc59394);
  auStack_168[3] = FUN_0ca41974(0x2cc593a8);
  auStack_148[0] = uRam2cdcbc08;
  auStack_148[1] = uRam2cdcbc0c;
  auStack_148[2] = uRam2cdcbc10;
  auStack_148[3] = uRam2cdcbc14;
  auStack_138[0] = uRam2cdcbc18;
  auStack_138[1] = uRam2cdcbc1c;
  auStack_138[2] = uRam2cdcbc20;
  auStack_138[3] = uRam2cdcbc24;
  auStack_158[0] = uRam2cdcbc28;
  auStack_158[1] = uRam2cdcbc2c;
  auStack_158[2] = uRam2cdcbc30;
  auStack_158[3] = uRam2cdcbc34;
  puVar7 = (undefined1 *)(param_2 + 3);
  puVar4 = (undefined4 *)(param_1 + 0x14);
  puVar5 = auStack_168;
  puVar8 = auStack_148;
  puVar9 = auStack_158;
  do {
    puVar6 = puVar5 + 1;
    uVar2 = *puVar9;
    puVar4[1] = *puVar5;
    puVar4[9] = uVar2;
    puVar7 = puVar7 + 1;
    uVar1 = *puVar7;
    uVar2 = FUN_0ca41990(*puVar8,puVar8[4],uVar1);
    FUN_0ca46938(auStack_128,0x100,uVar2,uVar1);
    iVar3 = puVar4[5];
    if (iVar3 == 0) {
      iVar3 = func_0x0c596910(0x100);
      puVar4[5] = iVar3;
      if (iVar3 != 0) goto LAB_0c6633e6;
    }
    else {
LAB_0c6633e6:
      func_0x0c596310(iVar3,auStack_128,0x100);
    }
    puVar4 = puVar4 + 1;
    puVar5 = puVar6;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
    if (puVar6 == auStack_158) {
      return;
    }
  } while( true );
}


