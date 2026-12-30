// FUN_0c97d174 @ 0xc97d174  (thumb)

void FUN_0c97d174(int param_1,char *param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined2 *puStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  undefined2 uStack_48;
  undefined1 *puStack_44;
  
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb9158);
    return;
  }
  func_0x0ca00c08(&uStack_70,0,0x20);
  uStack_70 = (**(code **)(param_1 + 0x34))(param_1);
  uStack_68 = *(undefined4 *)(param_2 + 8);
  uStack_64 = *(undefined4 *)(param_2 + 0xc);
  uStack_6c = *(undefined4 *)(param_2 + 4);
  switch(param_2[0x20]) {
  case '\x01':
    uStack_60 = 0xc;
    puStack_58 = (undefined2 *)CONCAT31(puStack_58._1_3_,param_2[0x28]);
    break;
  case '\x02':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    uStack_54 = *(undefined4 *)(param_2 + 0x2c);
    uStack_60 = 0xb;
    break;
  case '\x03':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    uStack_60 = 10;
    break;
  case '\x04':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    uStack_60 = 8;
    break;
  case '\x05':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    uStack_54 = *(undefined4 *)(param_2 + 0x2c);
    uStack_60 = 9;
    break;
  default:
    FUN_0c130d20(4,0x2cca916c,0x2cdb9158);
    puVar1 = (undefined2 *)0x0;
    goto LAB_0c97d22c;
  case '\a':
    puStack_58 = *(undefined2 **)(param_2 + 0x28);
    uStack_60 = 0xd;
    break;
  case '\b':
    uVar4 = *(uint *)(param_2 + 0x28);
    puVar1 = (undefined2 *)async_complete_screen_state_change(1,uVar4 + 2);
    uVar3 = *(undefined4 *)(param_2 + 0x2c);
    *puVar1 = (short)uVar4;
    func_0x0ca01220(puVar1 + 1,uVar3,uVar4 & 0xffff);
    uStack_60 = 0xe;
    puStack_58 = puVar1;
    goto LAB_0c97d1f6;
  }
  puVar1 = (undefined2 *)0x0;
LAB_0c97d1f6:
  pcVar5 = *(code **)(param_1 + 0x84);
  if (param_3 == 0) {
    func_0x0ca00c08(auStack_50,0,0x30);
    uStack_48 = 1;
    auStack_50[0] = 0x80007;
    puStack_44 = (undefined1 *)&uStack_70;
    (*pcVar5)(param_1,auStack_50,7);
    param_2[0x14] = '\0';
    param_2[0x15] = '\0';
    param_2[0x16] = '\0';
    param_2[0x17] = '\0';
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
  }
  else {
    func_0x0ca00c08(auStack_50,0,0x30);
    uStack_48 = 1;
    auStack_50[0] = 0x70006;
    puStack_44 = (undefined1 *)&uStack_70;
    iVar2 = (*pcVar5)(param_1,auStack_50,6);
    if (0 < iVar2) {
      param_2[0x14] = -0x30;
      param_2[0x15] = '\a';
      param_2[0x16] = '\0';
      param_2[0x17] = '\0';
      param_2[0x18] = '\0';
      param_2[0x19] = '\0';
      param_2[0x1a] = '\0';
      param_2[0x1b] = '\0';
    }
  }
LAB_0c97d22c:
  aod_alarm_cb(puVar1);
  return;
}


