// FUN_0c9fa068 @ 0xc9fa068  (thumb)

undefined4 FUN_0c9fa068(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_60 [64];
  
  iVar1 = FUN_0c176920();
  if (iVar1 != 0) {
    FUN_0c9f79ec(param_1);
    uVar2 = FUN_0c67de40();
    iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2cb2df40);
    if (iVar3 != 0) {
      uVar2 = FUN_0c9f7994(param_2);
      iVar3 = FUN_0c176490(iVar1,0x2cb4fdfc,uVar2);
      if (((iVar3 != 0) && (iVar3 = FUN_0c176564(iVar1,0x2cc0a924), iVar3 != 0)) &&
         (iVar4 = FUN_0c176490(iVar3,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc)), iVar4 != 0)) {
        iVar3 = FUN_0c176600(iVar3,0x2cc03a10);
        if ((iVar3 != 0) && (0 < *param_3)) {
          iVar4 = 0;
          iVar6 = 0;
          do {
            iVar5 = param_3[1] + iVar4;
            FUN_0c12a8bc(auStack_60,0x40,0x2cbf8554,*(undefined4 *)(param_3[1] + iVar4),
               *(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
            uVar2 = FUN_0c1768a4(auStack_60);
            FUN_0c176110(iVar3,uVar2);
            iVar6 = iVar6 + 1;
            iVar4 = iVar4 + 0xc;
          } while (iVar6 < *param_3);
        }
      }
    }
  }
  uVar2 = FUN_0c175efc(iVar1);
  png_set_keep_unknown_chunks(iVar1);
  return uVar2;
}


