// check_data_update @ 0xc1904ec  (thumb)

void check_data_update(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined8 uStack_60;
  undefined1 uStack_58;
  uint uStack_54;
  
  cVar1 = *(char *)(param_2 + 0x70);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      func_0x0c4349c0(&uStack_60,0,0x48);
      uStack_58 = 5;
      uStack_60 = create_worldclock_list();
      FUN_0c187aaa(0x2c674c98,*(undefined4 *)(param_1 + 0x20),&uStack_60);
      func_0x0c06b0e8(6,0x2c67311b,0x2c670e35,0x2c6730f8,uRam200be44e);
      return;
    }
    if (cVar1 != '\x02') {
      return;
    }
    iVar2 = func_0x0c41d874(0x2c648662,0);
    if ((iVar2 == 0) || (*(int *)(param_1 + 0x2b8) == *(int *)(param_1 + 700))) {
      func_0x0c06b0e8(4,0x2c673138,0x2c670e35,0x2c6730f8);
    }
    else {
      on_notification_weather_destroy(param_1,param_1 + 0x2b8);
      iVar4 = *(int *)(param_1 + 0x2b8);
      iVar2 = *(int *)(param_1 + 700);
      while (iVar4 != iVar2) {
        iVar2 = iVar2 + -0xc;
        func_0x0c0761d8(iVar2);
      }
      *(int *)(param_1 + 700) = iVar4;
    }
    func_0x0c09996e(*(int *)(param_1 + 0x2c4) + 0x18);
    return;
  }
  func_0x0c4349c0(&uStack_60,0,0x48);
  uStack_58 = 1;
  uStack_60 = create_worldclock_list();
  if (*(char *)(param_1 + 0xc0) == '\x01') {
    uVar3 = 2;
    goto code_r0x0c19051a;
  }
  switch(*(char *)(param_1 + 0xc0)) {
  case '\x02':
    uStack_54 = 0x30001;
    goto LAB_0c190532;
  case '\x03':
    uVar3 = 0xd;
    break;
  case '\x04':
    uVar3 = 0xb;
    break;
  case '\x05':
    uVar3 = 6;
    break;
  case '\x06':
    uVar3 = 0xe;
    break;
  default:
    goto LAB_0c190532;
  }
code_r0x0c19051a:
  uStack_54 = CONCAT22(uStack_54._2_2_,uVar3);
LAB_0c190532:
  FUN_0c187aaa(0x2c674c98,*(undefined4 *)(param_1 + 0x20),&uStack_60);
  *(undefined1 *)(param_1 + 0x55) = 1;
  func_0x0c09996e(*(int *)(param_1 + 0x10) + 0x18);
  func_0x0c06b0e8(6,0x2c673101,0x2c670e35,0x2c6730f8,uStack_54 & 0xffff,uStack_54 >> 0x10);
  return;
}


