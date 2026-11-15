// render_item_view @ 0xc16a1a8  (thumb)

undefined8
render_item_view(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                uint param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  
  if (param_6 == 0xfffffff9) {
    iVar1 = FUN_0c1502ec(param_1,&uStack_24,param_5,0xfffffff9,0);
    if (iVar1 == 0) {
      uVar3 = 0x600000000;
    }
    else {
      pcVar2 = *(code **)(param_1 + 0xf4);
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_0c14d222(param_1,0x2c6633e6);
      }
      else {
        uVar3 = (*pcVar2)(param_1,pcVar2,param_3,param_4,iVar1,uStack_24,0x2c6633fc,param_7,param_8)
        ;
      }
      FUN_0c14c12c(param_1,iVar1);
    }
  }
  else {
    uVar3 = CONCAT44(param_6,param_5);
    if (0xfffffff4 < param_6) {
      *param_5 = *param_5 + 1;
      uVar3 = CONCAT44(param_6,param_5);
    }
  }
  return uVar3;
}


