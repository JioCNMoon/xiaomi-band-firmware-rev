// FUN_0c64eb9c @ 0xc64eb9c  (thumb)

undefined4 FUN_0c64eb9c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    switch(param_2) {
    case 0:
      func_0x0c595e30(param_1,param_3 + 8,0xe0);
      break;
    case 1:
      uVar1 = *(undefined4 *)(param_3 + 0xc);
      uVar2 = *(undefined4 *)(param_3 + 0x10);
      uVar3 = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(param_1 + 0xe4) = uVar1;
      *(undefined4 *)(param_1 + 0xe8) = uVar2;
      *(undefined4 *)(param_1 + 0xec) = uVar3;
      break;
    case 2:
      *(undefined1 *)(param_1 + 0xf0) = *(undefined1 *)(param_3 + 8);
      break;
    case 3:
      func_0x0c595e30(param_1 + 0xf8,param_3 + 8,0x228);
      break;
    default:
      FUN_0ca4ef40(3,0,0x2cc54968,0x2cdca3b8,param_2);
      return 0xffffffff;
    }
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc5494c,0x2cdca3b8);
  return 0xffffffff;
}


