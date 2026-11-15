// setting_reminder_energy_val_to_text @ 0xc166260  (thumb)

int setting_reminder_energy_val_to_text
              (undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_4;
  do {
    if (param_3 <= param_4) {
      return param_4;
    }
    uVar3 = (uint)*(byte *)(param_2 + param_4);
    bVar1 = *(byte *)(uVar3 * 4 + 0x2c662e55);
    if (uVar3 == 0xc0) {
      *param_5 = *(undefined4 *)(param_2 + param_4 + 1);
    }
    else {
      if (uVar3 == 0xb4) {
        iVar4 = *(int *)(param_2 + param_4 + 1);
        iVar2 = bt_status_handler(param_1,iVar4,0,param_2 + param_4,iVar5);
        if (0 < iVar2) {
          return param_4;
        }
        uVar3 = *(uint *)(iVar4 * 0x14 + param_1[0x49] + 0x10);
        if (uVar3 == 0) goto LAB_0c16628e;
        func_0x0c064b8a(0x2c65dea0,0x7a60,0);
      }
      switch(*(undefined1 *)(uVar3 * 4 + 0x2c662e58)) {
      case 0x16:
      case 0x1c:
        bt_status_handler(param_1,*(undefined4 *)(param_2 + param_4 + 1),0xffffffff,
                          param_2 + param_4,iVar5);
        break;
      case 0x1a:
      case 0x1b:
        bt_status_handler(param_1,*(undefined4 *)(param_2 + param_4 + 5),0xffffffff,
                          param_2 + param_4,iVar5);
      case 0x17:
      case 0x18:
      case 0x19:
        FUN_0c14ae90(*param_1,*(undefined4 *)(param_2 + param_4 + 1));
      }
    }
LAB_0c16628e:
    param_4 = param_4 + (uint)bVar1;
  } while( true );
}


