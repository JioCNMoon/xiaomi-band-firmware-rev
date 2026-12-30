// FUN_0c35bb14 @ 0xc35bb14  (thumb)

void FUN_0c35bb14(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 *puVar2;
  
  if (((param_1 != 0) && (param_2 != 0)) &&
     (puVar2 = (undefined4 *)**(undefined4 **)(param_2 + 8), puVar2 != (undefined4 *)0x0)) {
    uVar1 = *puVar2;
    FUN_0c35baf8(uVar1,param_2,puVar2[4],puVar2[5]);
    FUN_0c35baf8(uVar1,extraout_r1,puVar2[2],puVar2[3]);
    FUN_0c070790(puVar2);
  }
  return;
}


