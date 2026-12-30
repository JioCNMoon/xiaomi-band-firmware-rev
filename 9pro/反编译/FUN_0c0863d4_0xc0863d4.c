// FUN_0c0863d4 @ 0xc0863d4  (thumb)

undefined4 FUN_0c0863d4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  
  iVar6 = 1;
  do {
    if (param_2 <= iVar6) {
      return 0;
    }
    pcVar4 = *(char **)(param_3 + iVar6 * 4);
    if (*pcVar4 != '\\') {
      pcVar5 = *(code **)(param_1 + 0x18);
      uVar3 = 0x2c64bb12;
LAB_0c086478:
      (*pcVar5)(param_1,uVar3,pcVar4);
      goto LAB_0c086456;
    }
    switch(pcVar4[1]) {
    case 'n':
      pcVar5 = *(code **)(param_1 + 0x18);
      uVar3 = 0x2c62929c;
      break;
    default:
      goto LAB_0c086456;
    case 'r':
      uVar3 = 0x2c629a7d;
      pcVar5 = *(code **)(param_1 + 0x18);
      break;
    case 't':
      pcVar5 = *(code **)(param_1 + 0x18);
      uVar3 = 0x2c77e18b;
      break;
    case 'x':
      uVar1 = FUN_0c0657ec(pcVar4 + 2,0,0x10);
      iVar2 = FUN_0c0675e6(pcVar4 + 2,10);
      if (iVar2 < 7) {
        if (iVar2 < 3) {
          if (0 < iVar2) {
            pcVar5 = *(code **)(param_1 + 0x18);
            uVar3 = 0x2c688777;
            pcVar4 = (char *)(uVar1 & 0xff);
            goto LAB_0c086478;
          }
        }
        else {
          (**(code **)(param_1 + 0x18))(param_1,0x2c6596f5,uVar1 & 0xff,(uVar1 << 0x10) >> 0x18);
        }
      }
      else {
        (**(code **)(param_1 + 0x18))
                  (param_1,0x2c640eea,uVar1 & 0xff,(uVar1 << 0x10) >> 0x18,(uVar1 << 8) >> 0x18,
                   uVar1 >> 0x18);
      }
      goto LAB_0c086456;
    }
    (*pcVar5)(param_1,uVar3);
LAB_0c086456:
    iVar6 = iVar6 + 1;
  } while( true );
}


