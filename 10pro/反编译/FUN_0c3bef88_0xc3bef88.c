// FUN_0c3bef88 @ 0xc3bef88  (thumb)

undefined1 FUN_0c3bef88(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  byte bStack_34;
  undefined1 uStack_33;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_27;
  
  if (*(char *)(param_1 + 0x118) == '\0') {
    *(undefined1 *)(param_1 + 0x118) = 1;
    state_off(param_1,*(undefined4 *)(param_1 + 0x3c));
    FUN_0c130d20(6,0x2cb7b290,0x2cb7aefc,*(undefined1 *)(param_1 + 0x118));
  }
  else if (*(char *)(param_1 + 0x118) == '\x02') {
    FUN_0c130d20(6,0x2cb7b2ac,0x2cb7aefc,2);
    return 2;
  }
  func_0x0c4c8980(&uStack_70,0,0x50);
  uStack_30 = param_2[4];
  uStack_2c = param_2[5];
  uStack_70 = FUN_0c36f410(*param_2,param_2[1]);
  uStack_68 = param_2[4];
  iVar2 = *(int *)(param_1 + 0x98);
  uStack_64 = param_2[5];
  uStack_60 = param_2[6];
  uStack_5c = param_2[7];
  uStack_58 = param_2[8];
  uStack_54 = param_2[9];
  uStack_50 = param_2[10];
  uStack_4c = param_2[0xb];
  uStack_48 = param_2[0xc];
  uStack_44 = param_2[0xd];
  uStack_40 = param_2[0xe];
  uStack_38 = param_2[0xf];
  iStack_3c = iVar2;
  FUN_0c130d20(7,0x2cb7b090,0x2cb7aefc,iVar2);
  if (iVar2 < 0x1c) {
    if (iVar2 < 0x1a) {
      if (iVar2 < 0x18) {
        iVar3 = iVar2;
        if (iVar2 < 1) {
          iVar3 = 0;
        }
        bStack_34 = (byte)iVar3;
        if (0 < iVar2) {
          bStack_34 = 1;
        }
      }
      else {
        bStack_34 = 2;
      }
    }
    else {
      bStack_34 = 3;
    }
  }
  else {
    bStack_34 = 4;
  }
  uStack_27 = *(undefined1 *)(param_1 + 0x13c);
  *(byte *)(param_1 + 0x129) = bStack_34;
  uStack_33 = 0;
  FUN_0c130d20(7,0x2cb7b270,0x2cb7aefc);
  if ((NAN((float)param_2[4])) || (NAN((float)param_2[5]))) {
    bStack_34 = 0;
  }
  else {
    uVar4 = FUN_0c67ddfc(param_2[4]);
    *(undefined8 *)(param_1 + 0xb8) = uVar4;
    uVar4 = FUN_0c67ddfc(param_2[5]);
    *(undefined8 *)(param_1 + 0xb0) = uVar4;
    *(undefined1 *)(param_1 + 0xc0) = 1;
    uVar4 = FUN_0c67ddfc(param_2[6]);
    *(undefined8 *)(param_1 + 200) = uVar4;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_74 = 0;
    FUN_0c141fe0(0,&uStack_80);
    *(uint *)(param_1 + 0xa8) = uStack_80;
  }
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  FUN_0c141fe0(1,&uStack_80);
  *(uint *)(param_1 + 0xa4) = uStack_80;
  if (*(int *)(param_1 + 0xd8) == 0 && *(int *)(param_1 + 0xdc) == 0) {
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    FUN_0c141fe0(0,&uStack_80);
    *(uint *)(param_1 + 0xd8) = uStack_80;
    *(uint *)(param_1 + 0xdc) = uStack_7c;
  }
  else {
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
  }
  uVar4 = uStack_70;
  if ((int)(uint)(*(int *)(param_1 + 0xf8) == 0) <= *(int *)(param_1 + 0xfc)) {
    uVar1 = (uint)*(byte *)(param_1 + 0x114);
    if (uVar1 == 0) {
      uStack_80 = uVar1;
      uStack_7c = uVar1;
      uStack_78 = uVar1;
      uStack_74 = uVar1;
      FUN_0c141fe0(0,&uStack_80);
      *(uint *)(param_1 + 0x100) = ((uint)bStack_34 * 100) / 6;
      *(undefined1 *)(param_1 + 0x114) = 1;
      *(uint *)(param_1 + 0x110) = uStack_80 - *(int *)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0x108) = uStack_38;
      __create_dir(param_1,0x13);
      hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x40));
      uVar4 = uStack_70;
    }
    else {
      herarate(param_1,*(undefined4 *)(param_1 + 0x40));
      uVar4 = uStack_70;
    }
  }
  uStack_70._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_0c130d20(6,0x2cb7b2d8,0x2cb7aefc,uStack_70._4_4_,uVar4);
  uStack_70 = uVar4;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),&uStack_70,uRam2cd464d0);
  return 0;
}


