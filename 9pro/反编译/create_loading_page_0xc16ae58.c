// create_loading_page @ 0xc16ae58  (thumb)

undefined8
create_loading_page(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = FUN_0c14f128(param_1,param_3,param_2,param_4,4,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  draw_recovetime_label(param_1,uVar1,(int)uVar2,uVar1,param_2,uVar3,param_5,param_6);
  return uVar2;
}


