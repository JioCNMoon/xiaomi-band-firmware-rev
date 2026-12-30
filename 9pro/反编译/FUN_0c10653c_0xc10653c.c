// FUN_0c10653c @ 0xc10653c  (thumb)

void FUN_0c10653c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = draw_updata_day();
  iVar2 = FUN_0c1053c4(param_1,2,0,0x2c64cbfc,param_4);
  uVar3 = new_draw_detail_time(param_1,3,0x200,0);
  iVar2 = FUN_0c45ed70(uVar1,*(undefined4 *)(iVar2 * 4 + 0x2c64cbe0),uVar3);
  FUN_0c100038(param_1,iVar2 == 0,0);
  return;
}


