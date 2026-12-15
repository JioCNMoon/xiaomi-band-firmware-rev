// FUN_0c4ffe38 @ 0xc4ffe38  (thumb)

undefined4
FUN_0c4ffe38(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_4 + 0xbU < 0x12) {
    switch(param_4) {
    case 0:
      *param_5 = 1;
      FUN_0c4c1928(param_1,param_6,param_3,param_4);
      break;
    case 1:
      *param_5 = 2;
      uVar1 = FUN_0c4c266c(param_1,0,param_3,param_4,0);
      *param_6 = uVar1;
      break;
    case 2:
    case 3:
      *param_5 = 0;
      *param_6 = 0;
      break;
    case -7:
      *param_5 = 5;
      uVar1 = FUN_0c4c1968(param_1,5,param_3,param_4);
      uVar2 = FUN_0ca4e878();
      *param_6 = uVar2;
      FUN_0c4c19e0(param_1,uVar1);
      break;
    default:
      FUN_0ca4ef40(4,0,0x2cc267a8,0x2cc26794,0x4a,param_4);
      return 0;
    case -1:
      *param_5 = 8;
      *param_6 = param_3;
    }
  }
  else {
    *param_5 = 4;
    FUN_0c4c1958(param_1,&uStack_20);
    uVar1 = FUN_0ca9d9fc(uStack_20,uStack_1c);
    *param_6 = uVar1;
  }
  return 1;
}


