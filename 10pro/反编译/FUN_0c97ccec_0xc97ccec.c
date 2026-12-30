// FUN_0c97ccec @ 0xc97ccec  (thumb)

void FUN_0c97ccec(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  
  FUN_0c130d20(7,0x2cca8e94,0x2cdb9074,param_2);
  func_0x0ca00c08(auStack_58,0,0x30);
  uVar6 = *(undefined4 *)(param_3 + 0xc);
  uVar5 = *(undefined4 *)(param_3 + 0x10);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  iVar1 = (**(code **)(param_1 + 0x58))(param_1,uVar6,uVar5,uVar4);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cca8eec,0x2cdb9074,uVar6,uVar5,uVar4);
    uVar3 = 0xf052;
  }
  else {
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_3 + 0x18);
    switch(*(undefined2 *)(param_3 + 0x20)) {
    case 8:
      *(undefined1 *)(iVar1 + 0x38) = 4;
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      break;
    case 9:
      *(undefined1 *)(iVar1 + 0x38) = 5;
      uVar2 = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(iVar1 + 0x44) = uVar2;
      break;
    case 10:
      *(undefined1 *)(iVar1 + 0x38) = 3;
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      break;
    case 0xb:
      *(undefined1 *)(iVar1 + 0x38) = 2;
      uVar2 = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(iVar1 + 0x44) = uVar2;
      break;
    case 0xc:
      *(undefined1 *)(iVar1 + 0x38) = 1;
      *(undefined1 *)(iVar1 + 0x40) = *(undefined1 *)(param_3 + 0x28);
      break;
    case 0xd:
      aod_alarm_cb(*(undefined4 *)(iVar1 + 0x40));
      *(undefined1 *)(iVar1 + 0x38) = 7;
      uVar2 = FUN_0c1306b4(*(undefined4 *)(param_3 + 0x28));
      *(undefined4 *)(iVar1 + 0x40) = uVar2;
      break;
    case 0xe:
      aod_alarm_cb(*(undefined4 *)(iVar1 + 0x44));
      *(undefined1 *)(iVar1 + 0x38) = 8;
      *(uint *)(iVar1 + 0x40) = (uint)**(ushort **)(param_3 + 0x28);
      uVar2 = async_complete_screen_state_change(1,**(undefined2 **)(param_3 + 0x28));
      *(undefined4 *)(iVar1 + 0x44) = uVar2;
      func_0x0ca01220(uVar2,*(undefined2 **)(param_3 + 0x28) + 1,**(undefined2 **)(param_3 + 0x28));
      break;
    default:
      uVar3 = 0xf060;
      goto LAB_0c97cd78;
    }
    uVar3 = 200;
  }
LAB_0c97cd78:
  uStack_50 = (**(code **)(param_1 + 0x34))(param_1);
  auStack_58[0] = 0x12;
  uStack_56 = 0x13;
  uStack_4c = uVar6;
  uStack_48 = uVar5;
  uStack_44 = uVar4;
  uStack_40 = uVar3;
  (**(code **)(param_1 + 0x84))(param_1,auStack_58,param_2);
  return;
}


