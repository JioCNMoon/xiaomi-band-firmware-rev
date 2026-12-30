// FUN_0c9fae18 @ 0xc9fae18  (thumb)

undefined4 FUN_0c9fae18(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0c9f9d94(param_1,9);
  if (((iVar1 != 0) && (iVar2 = FUN_0c1760d4(iVar1,0x2cc0a924), iVar2 != 0)) && (0 < *param_2)) {
    iVar6 = 0;
    do {
      iVar3 = FUN_0c176920();
      if (iVar3 == 0) break;
      iVar5 = param_2[1] + iVar6 * 0xc;
      uVar8 = *(undefined4 *)(param_2[1] + iVar6 * 0xc);
      uVar4 = *(undefined4 *)(iVar5 + 4);
      uVar7 = *(undefined4 *)(iVar5 + 8);
      iVar5 = FUN_0c176490(iVar3,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
      if (iVar5 == 0) break;
      FUN_0c12a8bc(auStack_68,0x40,0x2cbf8554,uVar8,uVar4,uVar7);
      iVar5 = FUN_0c176490(iVar3,0x2cc03a10,auStack_68);
      if (iVar5 == 0) break;
      FUN_0c176110(iVar2,iVar3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *param_2);
  }
  uVar4 = FUN_0c175efc(iVar1);
  png_set_keep_unknown_chunks(iVar1);
  return uVar4;
}


