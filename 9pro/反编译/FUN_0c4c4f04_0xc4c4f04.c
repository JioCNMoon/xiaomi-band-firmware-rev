// FUN_0c4c4f04 @ 0xc4c4f04  (thumb)

undefined4 FUN_0c4c4f04(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  switch(param_1) {
  case 0x22:
    if (*param_2 != 1) {
      return 0;
    }
    iStack_20 = param_2[1];
    iStack_1c = param_2[2];
    iStack_18 = param_2[3];
    uVar1 = 1;
    break;
  default:
    goto LAB_0c4c4f34;
  case 0x27:
    if (*param_2 != 1) {
      return 0;
    }
    iStack_14 = param_2[1];
    uVar1 = 2;
    break;
  case 0x29:
    if (*param_2 != 1) {
      return 0;
    }
    iStack_10 = param_2[1];
    uVar1 = 3;
    iStack_c = param_2[2];
    break;
  case 0x2b:
    if (*param_2 != 1) {
      return 0;
    }
    iStack_24 = param_2[1];
    uVar1 = 4;
  }
  FUN_0c4c4d70(uVar1,&iStack_24);
LAB_0c4c4f34:
  return 0;
}


