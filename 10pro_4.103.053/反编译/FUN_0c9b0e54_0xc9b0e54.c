// FUN_0c9b0e54 @ 0xc9b0e54  (thumb)

undefined4 FUN_0c9b0e54(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x2ccf414c;
  }
  else if (param_3 == 0) {
    uVar4 = 0x2ccf4154;
  }
  else if (param_2 == 0) {
    uVar4 = 0x2ccf415c;
  }
  else {
    uVar1 = FUN_0ca4ed4c();
    if (uVar1 < param_2) {
      uVar2 = FUN_0ca4ed4c(param_3,param_4);
      uVar3 = (param_2 - 1) - uVar1;
      if (uVar3 <= uVar2) {
        uVar2 = uVar3;
      }
      if (uVar2 != 0) {
        if (uVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce125ac,0x2ccf4130);
          FUN_0ca4ef40(3,0,0x2ccf4184,0x2ce12594);
          return 0;
        }
        func_0x0cbbb388(param_1 + uVar1,param_3,uVar2);
      }
      *(undefined1 *)(param_1 + uVar1 + uVar2) = 0;
      return 1;
    }
    uVar4 = 0x2ccf416c;
  }
  FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12594,uVar4);
  return 0;
}


