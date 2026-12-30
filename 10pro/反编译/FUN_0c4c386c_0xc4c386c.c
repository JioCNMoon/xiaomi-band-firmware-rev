// FUN_0c4c386c @ 0xc4c386c  (thumb)

void FUN_0c4c386c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_4 < param_1 - 1U) {
    return;
  }
  uStack_34 = 1;
  uStack_2c = 0;
  uStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_30 = param_1;
  puVar1 = (undefined4 *)FUN_0c4f7e08(param_3,0x3a);
  if (puVar1 != (undefined4 *)0x0) {
    uStack_28 = FUN_0c4ba58c(7);
    switch(*puVar1) {
    case 0:
    case 0x32:
    case 0x33:
      uStack_2c = 1;
      break;
    case 1:
    case 0x34:
      uStack_2c = 2;
      break;
    case 2:
      uStack_2c = 3;
      break;
    case 3:
      uStack_2c = 6;
      break;
    case 4:
      uStack_2c = 4;
      break;
    case 5:
      uStack_2c = 5;
    }
  }
  switch(param_2) {
  case 0:
    uStack_20 = 1;
    break;
  case 1:
    uStack_20 = 4;
    break;
  case 2:
    uStack_20 = 2;
    break;
  case 3:
    uStack_20 = 3;
    break;
  case 4:
    uStack_20 = 5;
  }
  iVar2 = FUN_0c4cd81c(param_1);
  if ((iVar2 == 0) || ((iVar2 = FUN_0c4c6c74(), iVar2 != 1 && (iVar2 = FUN_0c4c6c74(), iVar2 != 3)))
     ) {
    iVar2 = 2;
  }
  iStack_24 = iVar2;
  FUN_0c130d20(6,0x2cbb2aac,0x2cb7aa24,0x2cd275e4,param_1,uStack_2c,uStack_28,iVar2);
  FUN_0c4c37e8(&uStack_34);
  iStack_24 = 0;
  FUN_0c4c6c88();
  return;
}


