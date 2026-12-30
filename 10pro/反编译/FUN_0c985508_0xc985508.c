// FUN_0c985508 @ 0xc985508  (thumb)

int FUN_0c985508(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = param_4;
  iVar1 = FUN_0c404c80(param_2);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cb982c4,0x2cb9e628,0x2cdb9b88,puVar4);
  }
  else {
    iVar2 = FUN_0c99fb40(param_2,0xf,iVar1);
    if (iVar2 == 1) {
      uVar3 = func_0x0ca00e60(param_1,0);
      func_0x0ca00230(uVar3,iVar1);
      func_0x0ca00ae8(param_2,&UNK_0ca45435);
      func_0x0ca002d0(param_2,&UNK_0ca45435,0x24,0);
      func_0x0ca00ae8(uVar3,&UNK_0ca45401);
      func_0x0ca002d0(uVar3,&UNK_0ca45401,0x24,param_3);
      if (param_4 != (undefined4 *)0x0) {
        func_0x0ca01088(uVar3,*param_4,param_4[1]);
      }
      iVar2 = FUN_0c404d20();
      func_0x0ca00e18(uVar3,iVar2,0);
      func_0x0ca00a30(uVar3,0 < iVar2);
      goto FUN_0c985598;
    }
    get_focus_cb(iVar1);
  }
  iVar1 = 0;
  FUN_0c130d20(4,0x2ccaaad0,0x2cb9e628,0x2cdb9b88,puVar4);
  uVar3 = 0;
FUN_0c985598:
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 4) = uVar3;
  }
  return iVar1;
}


