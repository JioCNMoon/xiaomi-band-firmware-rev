// FUN_0c64ec30 @ 0xc64ec30  (thumb)

undefined4 FUN_0c64ec30(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (param_3 != (undefined1 *)0x0)) {
    *param_3 = (char)param_2;
    switch(param_2) {
    case 0:
      func_0x0c595e30(param_3 + 8,param_1,0xe0);
      break;
    case 1:
      uVar3 = *(undefined4 *)(param_1 + 0xe4);
      uVar1 = *(undefined4 *)(param_1 + 0xe8);
      uVar2 = *(undefined4 *)(param_1 + 0xec);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 0xe0);
      *(undefined4 *)(param_3 + 0xc) = uVar3;
      *(undefined4 *)(param_3 + 0x10) = uVar1;
      *(undefined4 *)(param_3 + 0x14) = uVar2;
      break;
    case 2:
      param_3[8] = *(undefined1 *)(param_1 + 0xf0);
      break;
    case 3:
      func_0x0c595e30(param_3 + 8,param_1 + 0xf8,0x228);
      break;
    default:
      FUN_0ca4ef40(3,0,0x2cc54968,0x2cdca3a4,param_2);
      return 0xffffffff;
    }
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc5494c,0x2cdca3a4);
  return 0xffffffff;
}


