// FUN_0c2245a0 @ 0xc2245a0  (thumb)

int FUN_0c2245a0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 auStack_120 [2];
  undefined1 auStack_118 [53];
  undefined1 auStack_e3 [203];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    switch(param_3) {
    case 5:
      FUN_0c31adb0(0x2cb3ec2c,param_1,0x2cb3ec24);
      break;
    case 6:
      FUN_0c31adb0(0x2cb3ec54,param_1,0x2cb3ec40);
      break;
    case 7:
      FUN_0c31adb0(0x2cb3ec6c,param_1,0x2cb26ae0);
      break;
    case 8:
      FUN_0c31adb0(0x2cb3ec9c,param_1,0x2cb3ec80);
      break;
    case 9:
      iVar2 = FUN_0c1267d0(auStack_118);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_0c12a8bc(param_1,param_2,0x2cb417c4,auStack_118);
      return 0;
    case 10:
      iVar2 = FUN_0c1267d0(auStack_118);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_0c12a8bc(param_1,param_2,0x2cb417c4,auStack_e3);
      return 0;
    case 0xb:
      FUN_0c31adb0(0x2cb3ecb0,param_1,0x2cb3ecac);
      break;
    case 0xc:
      FUN_0c31adb0(0x2cb3ecc4,param_1,0x2ccbb3f8);
      break;
    case 0xd:
      func_0x0c4c8980(auStack_118,0,0xff);
      FUN_0c31adb0(0x2cb3ecd8,auStack_118,0x2cb5d448);
      FUN_0c130ab8(param_1,auStack_118,param_2);
      uVar1 = func_0x0c4c85b0(param_1);
      iVar2 = FUN_0c2253c0(0x2cc90e88,param_1,uVar1,&uStack_128);
      if (iVar2 == 0) {
        FUN_0c225c68(uStack_128,uStack_124,auStack_120);
        FUN_0c130bd8(param_1,auStack_120[0],param_2 + -1);
        *(undefined1 *)(param_2 + param_1 + -1) = 0;
        aod_alarm_cb(uStack_128);
        aod_alarm_cb(auStack_120[0]);
      }
      break;
    case 0xe:
      func_0x0c4c8980(auStack_118,0,0xff);
      FUN_0c31adb0(0x2cb3ecd8,auStack_118,0x2cb5d448);
      FUN_0c130ab8(param_1,auStack_118,param_2);
      break;
    default:
      goto LAB_0c2245f4;
    }
    return 0;
  }
LAB_0c2245f4:
  return -0x16;
}


