// notifications_message_reminder_start @ 0xc12bb10  (thumb)

undefined4
notifications_message_reminder_start(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    return 0x17;
  }
  *(undefined **)(param_2 + 0x30) = &UNK_0c1ab5d9;
  *(undefined **)(param_2 + 0x34) = &UNK_0c1ab5ed;
  iVar1 = func_0x0c434c78(0x2c65565d,0x2c655655,param_4 >> 0x10,&UNK_0c1ab5ed,param_4);
  if (iVar1 < 0) {
    iVar1 = func_0x0c4513e4(param_2 + 0x10,0xfffffff1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0xc) = 8;
      uVar3 = 1;
      goto LAB_0c12bb52;
    }
  }
  else {
    iVar1 = func_0x0c4513e4(param_2 + 0x10,0x2f);
    if (iVar1 == 0) {
      uVar3 = 6;
LAB_0c12bb52:
      *(undefined1 *)(param_2 + 8) = uVar3;
      return 0;
    }
  }
  uVar2 = func_0x0c475bd8(param_1,*(undefined4 *)(param_2 + 0x28));
  return uVar2;
}


