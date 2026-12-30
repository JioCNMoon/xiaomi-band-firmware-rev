// FUN_0c9fa144 @ 0xc9fa144  (thumb)

undefined4
FUN_0c9fa144(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
            int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_0c176920();
  if (iVar1 != 0) {
    uVar2 = FUN_0c67de40(param_3,param_4);
    iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2cb2df40);
    if (iVar3 != 0) {
      FUN_0c176600(iVar1,0x2ccbd134);
    }
    iVar3 = FUN_0c1760d4(iVar1,0x2ccbd134);
    if ((iVar3 != 0) && (0 < *param_6)) {
      iVar6 = 0;
      if (param_5 - 1 < 3) {
        do {
          iVar4 = FUN_0c176920();
          if (iVar4 == 0) break;
          iVar5 = param_6[1] + iVar6 * 0x10;
          uVar8 = *(undefined4 *)(iVar5 + 0xc);
          uVar2 = *(undefined4 *)(iVar5 + 4);
          uVar7 = *(undefined4 *)(iVar5 + 8);
          iVar5 = FUN_0c176490(iVar4,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
          if (iVar5 == 0) break;
          uVar2 = FUN_0c67ddb8(uVar2);
          iVar5 = FUN_0c1763a8(uVar2,iVar4,0x2ccbd14c);
          if (iVar5 == 0) break;
          uVar2 = FUN_0c67ddb8(uVar7);
          iVar5 = FUN_0c1763a8(uVar2,iVar4,0x2ccbd15c);
          if (iVar5 == 0) break;
          uVar2 = FUN_0c67ddd8(uVar8);
          iVar5 = FUN_0c1763a8(uVar2,iVar4,0x2cb3c60c);
          if (iVar5 == 0) break;
          FUN_0c176110(iVar3,iVar4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *param_6);
      }
      else {
        iVar4 = FUN_0c176920();
        while (iVar4 != 0) {
          iVar5 = param_6[1] + iVar6 * 0x10;
          uVar2 = *(undefined4 *)(iVar5 + 4);
          uVar7 = *(undefined4 *)(iVar5 + 8);
          uVar8 = *(undefined4 *)(iVar5 + 0xc);
          iVar5 = FUN_0c176490(iVar4,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
          if (iVar5 == 0) break;
          uVar2 = FUN_0c67ddb8(uVar2);
          iVar5 = FUN_0c1763a8(uVar2,iVar4,0x2ccbd14c);
          if (iVar5 == 0) break;
          uVar2 = FUN_0c67ddb8(uVar7);
          iVar5 = FUN_0c1763a8(uVar2,iVar4,0x2ccbd154);
          if (iVar5 == 0) break;
          uVar2 = FUN_0c67ddd8(uVar8);
          iVar5 = FUN_0c1763a8(uVar2,iVar4,0x2cb3c60c);
          if (iVar5 == 0) break;
          FUN_0c176110(iVar3,iVar4);
          iVar6 = iVar6 + 1;
          if (*param_6 <= iVar6) break;
          iVar4 = FUN_0c176920();
        }
      }
    }
  }
  uVar2 = FUN_0c175efc(iVar1);
  png_set_keep_unknown_chunks(iVar1);
  return uVar2;
}


