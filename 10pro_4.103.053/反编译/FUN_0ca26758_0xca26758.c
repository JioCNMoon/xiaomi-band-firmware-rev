// FUN_0ca26758 @ 0xca26758  (thumb)

uint FUN_0ca26758(uint *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint auStack_24 [2];
  
  if (param_1[4] == 0) {
LAB_0ca2679e:
    uVar1 = 0xfffffff7;
  }
  else {
    switch(param_2) {
    case 0:
      uVar1 = FUN_0ca2664c(param_1,param_3,0);
      break;
    default:
      uVar1 = 0xffffffea;
      break;
    case 2:
      uVar1 = *param_1;
      break;
    case 4:
      uVar1 = FUN_0ca279bc(param_1,0x313,param_3);
      break;
    case 5:
    case 0xd:
      goto LAB_0ca2679e;
    case 9:
      auStack_24[0] = (param_3 << 0x19) >> 0x1f;
      uVar1 = FUN_0ca279bc(param_1,0x30a,auStack_24);
      if (uVar1 == 0) {
        *param_1 = *param_1 & 0xffffff6f | param_3 & 0x90;
        uVar1 = param_3 & 0x10;
        if (uVar1 != 0) {
          uVar1 = FUN_0ca27e34(param_1,2,0,0,2);
        }
      }
      break;
    case 0xb:
      uVar1 = FUN_0ca279bc(param_1,0x312,param_3);
      break;
    case 0xc:
      uVar1 = FUN_0ca279bc(param_1,0x314,param_3);
      break;
    case 0xf:
      uVar1 = FUN_0ca279bc(param_1,0x303,param_3);
      break;
    case 0x12:
      uVar1 = FUN_0ca2664c(param_1,param_3,0x400);
      break;
    case 0x13:
      uVar1 = FUN_0ca279bc(param_1,0x1805,param_3);
      break;
    case 0x14:
      uVar1 = FUN_0ca279bc(param_1,0x1806);
    }
  }
  return uVar1;
}


