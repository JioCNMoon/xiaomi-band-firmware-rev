// FUN_0c5ec41c @ 0xc5ec41c  (thumb)

undefined4 FUN_0c5ec41c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puRam20124570 = (undefined4 *)async_complete_screen_state_change(1,0xc,param_3,param_4,param_4);
  if (puRam20124570 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbfa63c,0x2cbfa23c,0x2cd43cb0);
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = SCCWARC(0x19,&UNK_0c6ac2cd,0);
    puVar1 = puRam20124570;
    uVar3 = 0;
    *puRam20124570 = uVar2;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
  }
  return uVar3;
}


