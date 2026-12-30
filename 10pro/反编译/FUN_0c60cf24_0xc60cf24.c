// FUN_0c60cf24 @ 0xc60cf24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c60cf24(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_0c61cc28(&UNK_0c6cb631,0);
  if (iVar2 != 0) {
    FUN_0c609044(iVar2,_FUN_0c60cf64);
    puVar3 = (undefined4 *)draw_detail_description(iVar2,4,0);
    FUN_0c60c660(iVar2,0xfff0b9d8);
    uVar1 = _FUN_0c60cf6c;
    *puVar3 = 0;
    FUN_0c60b08c(iVar2,uVar1,puVar3);
  }
  return iVar2;
}


