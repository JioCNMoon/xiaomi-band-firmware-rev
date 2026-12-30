// FUN_0c9f9f48 @ 0xc9f9f48  (thumb)

undefined4
FUN_0c9f9f48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
            int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0c176920();
  if (iVar1 != 0) {
    uVar2 = FUN_0c67de40(param_3,param_4);
    iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2cb2df40);
    if (((iVar3 != 0) && (iVar3 = FUN_0c176564(iVar1,0x2ccbd134), iVar3 != 0)) &&
       (iVar4 = FUN_0c176490(iVar3,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc)), iVar4 != 0)) {
      if ((param_5 & 0xfd) == 0xc) {
        uVar2 = 0x2ccbd13c;
      }
      else {
        uVar2 = 0x2ccbd130;
      }
      iVar3 = FUN_0c176600(iVar3,uVar2);
      if ((iVar3 != 0) && (0 < *param_6)) {
        iVar4 = 0;
        do {
          iVar5 = FUN_0c176920();
          if (iVar5 == 0) break;
          iVar6 = param_6[1] + iVar4 * 0x10;
          uVar2 = *(undefined4 *)(iVar6 + 0xc);
          FUN_0c12a8bc(auStack_68,0x40,0x2cbf8554,*(undefined4 *)(param_6[1] + iVar4 * 0x10),
             *(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
          iVar6 = FUN_0c176490(iVar5,0x2cc03a10,auStack_68);
          if (iVar6 == 0) break;
          uVar2 = FUN_0c67ddd8(uVar2);
          iVar6 = FUN_0c1763a8(uVar2,iVar5,0x2cb3c60c);
          if (iVar6 == 0) break;
          FUN_0c176110(iVar3,iVar5);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *param_6);
      }
    }
  }
  uVar2 = FUN_0c175efc(iVar1);
  png_set_keep_unknown_chunks(iVar1);
  return uVar2;
}


