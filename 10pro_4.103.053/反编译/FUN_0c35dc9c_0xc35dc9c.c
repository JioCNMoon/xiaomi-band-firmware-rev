// FUN_0c35dc9c @ 0xc35dc9c  (thumb)

void FUN_0c35dc9c(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = *param_1;
  uStack_14 = *(undefined2 *)(param_1 + 1);
  if (param_2 < 4) {
    uVar2 = 1;
    uVar1 = 1;
    if (param_2 != 2) goto LAB_0c35dcb6;
code_r0x0c35dcd0:
    uVar2 = uVar1;
    uVar3 = 0;
  }
  else if (param_2 == 7) {
    uVar2 = 1;
    param_2 = 2;
    uVar3 = 1;
  }
  else {
    uVar2 = 0;
LAB_0c35dcb6:
    switch(param_2) {
    case 1:
    case 5:
      param_2 = 1;
      uVar1 = uVar2;
      goto code_r0x0c35dcd0;
    default:
      param_2 = 0;
      uVar3 = param_2;
      break;
    case 3:
      goto code_r0x0c35dcdc;
    case 6:
      param_2 = 2;
      uVar3 = 0;
      break;
    case 7:
      param_2 = 2;
      uVar3 = 1;
    }
  }
  FUN_0c356044(&uStack_18,param_2,uVar2,0,uVar3);
code_r0x0c35dcdc:
  return;
}


