// FUN_0c3e6ab4 @ 0xc3e6ab4  (thumb)

void FUN_0c3e6ab4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar1 = *param_2;
  puVar4 = param_2 + 6;
  iVar2 = FUN_0c0fff02(puVar4,0xffffffff,param_2[1],param_4,param_2[2],param_2[3],param_2[5]);
  if (iVar2 == 0) {
    iTXt(puVar4);
  }
  else {
    uVar3 = FUN_0c0fff38(puVar4,0xffffffff,0);
    get_switch_state(uVar1,uVar3);
  }
  return;
}


