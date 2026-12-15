// page_phone_pair_2 @ 0xc724494  (thumb)

void page_phone_pair_2(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  
  FUN_0ca4ef40(6,0,0x2cc80800,0x2cc805e4,0x2cdd76d0);
  iVar1 = FUN_0ca284b8(0x2cbd3cb0,0x443);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc8081c,0x2cc805e4,0x2cdd76d0,iVar1,*puVar3);
    return;
  }
  auStack_24[0] = 0xe;
  uStack_20 = 0;
  iVar2 = FUN_0ca27b7c(iVar1,0xe08,auStack_24);
  if (-1 < iVar2) {
    FUN_0ca2661c(iVar1);
    uVar4 = uStack_20;
    FUN_0ca4ef40(6,0,0x2cc80874,0x2cc805e4,0x2cdd76d0,uStack_20);
    iVar1 = FUN_0ca46f2c(0x2cc8088c,0x2cbda164);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc808a0,0x2cc805e4,0x2cdd76d0,uVar4);
    }
    else {
      FUN_0ca47ba0(iVar1,0x2ccd3360,uStack_20);
      FUN_0ca47014(iVar1);
    }
    return;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(6,0,0x2cc80844,0x2cc805e4,0x2cdd76d0,iVar2,*puVar3);
  FUN_0ca2661c(iVar1);
  return;
}


