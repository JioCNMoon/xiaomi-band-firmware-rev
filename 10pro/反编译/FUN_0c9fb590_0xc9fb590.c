// FUN_0c9fb590 @ 0xc9fb590  (thumb)

undefined4
FUN_0c9fb590(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0c176920();
  if (iVar1 != 0) {
    uVar2 = FUN_0c67de40(param_3,param_4);
    iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2cb2df40);
    if (iVar3 != 0) {
      FUN_0c176600(iVar1,0x2ccbd134);
    }
    iVar3 = FUN_0c1760d4(iVar1,0x2ccbd134);
    if ((iVar3 != 0) && (0 < *param_5)) {
      iVar5 = 0;
      do {
        iVar4 = FUN_0c176920();
        if (iVar4 == 0) break;
        iVar9 = param_5[1] + iVar5 * 0x10;
        uVar8 = *(undefined4 *)(param_5[1] + iVar5 * 0x10);
        uVar2 = *(undefined4 *)(iVar9 + 4);
        uVar6 = *(undefined4 *)(iVar9 + 8);
        uVar7 = *(undefined4 *)(iVar9 + 0xc);
        iVar9 = FUN_0c176490(iVar4,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
        if (iVar9 == 0) break;
        FUN_0c12a8bc(auStack_68,0x40,0x2cbf8554,uVar8,uVar2,uVar6);
        iVar9 = FUN_0c176490(iVar4,0x2cc03a10,auStack_68);
        if (iVar9 == 0) break;
        uVar2 = FUN_0c67ddd8(uVar7);
        iVar9 = FUN_0c1763a8(uVar2,iVar4,0x2cb3c60c);
        if (iVar9 == 0) break;
        FUN_0c176110(iVar3,iVar4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *param_5);
    }
  }
  uVar2 = FUN_0c175efc(iVar1);
  png_set_keep_unknown_chunks(iVar1);
  return uVar2;
}


