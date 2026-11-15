// notifications_message_reminder_start @ 0xc9ec2d4  (FUN_0c3a2658)

uint notifications_message_reminder_start(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  iVar1 = func_0x0c6093a8();
  if (iVar1 != 4) {
    iVar1 = func_0x0c6093a8(param_1,param_2);
    if (iVar1 == 1) {
      uVar2 = func_0x0c6099c8(param_1,param_2);
    }
    else {
      iVar1 = func_0x0c6094b0();
      if (iVar1 == 0) {
        uVar10 = func_0x0c609890(param_1,param_2,0);
        uVar2 = func_0x0c67e40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      }
      else {
        uVar2 = func_0x0c609928(param_1,param_2,0);
      }
    }
    uVar5 = (uVar2 << 0x10) >> 0x18;
    uVar6 = (uVar2 << 8) >> 0x18;
    uVar2 = uVar2 & 0xff;
    goto LAB_0c9ec314;
  }
  pcVar3 = (char *)func_0x0c609a48(param_1,param_2,0);
  if (pcVar3 == (char *)0x0) {
    func_0x0c60b864(param_1,0x2ccb99e0);
  }
  else {
    iVar1 = func_0x0ca00c88();
    if (iVar1 == 4) {
      if (*pcVar3 == '#') {
        uVar6 = (uint)(byte)pcVar3[1];
        uVar2 = uVar6 - 0x30 & 0xff;
        if (uVar2 < 10) {
          uVar6 = uVar2 * 0x11 & 0xff;
        }
        else if (uVar6 - 0x41 < 6) {
          uVar6 = (uVar6 - 0x37) * 0x11 & 0xff;
        }
        else if (uVar6 - 0x61 < 6) {
          uVar6 = (uVar6 - 0x57) * 0x11 & 0xff;
        }
        else {
          uVar6 = 0xff;
        }
        uVar5 = (uint)(byte)pcVar3[2];
        uVar2 = uVar5 - 0x30 & 0xff;
        if (uVar2 < 10) {
          uVar5 = uVar2 * 0x11 & 0xff;
        }
        else if (uVar5 - 0x41 < 6) {
          uVar5 = (uVar5 - 0x37) * 0x11 & 0xff;
        }
        else if (uVar5 - 0x61 < 6) {
          uVar5 = (uVar5 - 0x57) * 0x11 & 0xff;
        }
        else {
          uVar5 = 0xff;
        }
        uVar7 = (uint)(byte)pcVar3[3];
        uVar2 = uVar7 - 0x30 & 0xff;
        if (uVar2 < 10) {
          uVar2 = uVar2 * 0x11 & 0xff;
        }
        else if (uVar7 - 0x41 < 6) {
          uVar2 = (uVar7 - 0x37) * 0x11 & 0xff;
        }
        else if (uVar7 - 0x61 < 6) {
          uVar2 = (uVar7 - 0x57) * 0x11 & 0xff;
        }
        else {
          uVar2 = 0xff;
        }
        goto LAB_0c9ec314;
      }
    }
    else if ((iVar1 == 7) && (*pcVar3 == '#')) {
      uVar6 = (uint)(byte)pcVar3[1];
      uVar2 = uVar6 - 0x30 & 0xff;
      if (uVar2 < 10) {
        uVar2 = uVar2 << 4;
      }
      else if (uVar6 - 0x41 < 6) {
        uVar2 = (uVar6 - 0x37 & 0xff) << 4;
      }
      else if (uVar6 - 0x61 < 6) {
        uVar2 = (uVar6 - 0x57 & 0xff) << 4;
      }
      else {
        uVar2 = 0xff0;
      }
      uVar6 = (uint)(byte)pcVar3[2];
      uVar7 = uVar6 - 0x30 & 0xff;
      if (9 < uVar7) {
        if (uVar6 - 0x41 < 6) {
          uVar7 = uVar6 - 0x37 & 0xff;
        }
        else if (uVar6 - 0x61 < 6) {
          uVar7 = (uint)(byte)(pcVar3[2] + 0xa9);
        }
        else {
          uVar7 = 0xff;
        }
      }
      uVar6 = (uint)(byte)pcVar3[3];
      uVar8 = uVar6 - 0x30 & 0xff;
      if (uVar8 < 10) {
        uVar8 = uVar8 << 4;
      }
      else if (uVar6 - 0x41 < 6) {
        uVar8 = (uVar6 - 0x37 & 0xff) << 4;
      }
      else if (uVar6 - 0x61 < 6) {
        uVar8 = (uVar6 - 0x57 & 0xff) << 4;
      }
      else {
        uVar8 = 0xff0;
      }
      uVar6 = (uint)(byte)pcVar3[4];
      uVar5 = uVar6 - 0x30 & 0xff;
      if (9 < uVar5) {
        if (uVar6 - 0x41 < 6) {
          uVar5 = uVar6 - 0x37 & 0xff;
        }
        else if (uVar6 - 0x61 < 6) {
          uVar5 = (uint)(byte)(pcVar3[4] + 0xa9);
        }
        else {
          uVar5 = 0xff;
        }
      }
      uVar6 = (uint)(byte)pcVar3[5];
      uVar9 = uVar6 - 0x30 & 0xff;
      if (uVar9 < 10) {
        uVar9 = uVar9 << 4;
      }
      else if (uVar6 - 0x41 < 6) {
        uVar9 = (uVar6 - 0x37 & 0xff) << 4;
      }
      else if (uVar6 - 0x61 < 6) {
        uVar9 = (uVar6 - 0x57 & 0xff) << 4;
      }
      else {
        uVar9 = 0xff0;
      }
      uVar6 = (uint)(byte)pcVar3[6];
      uVar4 = uVar6 - 0x30 & 0xff;
      if (9 < uVar4) {
        if (uVar6 - 0x41 < 6) {
          uVar4 = uVar6 - 0x37 & 0xff;
        }
        else if (uVar6 - 0x61 < 6) {
          uVar4 = (uint)(byte)(pcVar3[6] + 0xa9);
        }
        else {
          uVar4 = 0xff;
        }
      }
      uVar5 = uVar8 & 0xff | uVar5;
      uVar6 = uVar2 & 0xff | uVar7;
      uVar2 = uVar4 | uVar9 & 0xff;
      goto LAB_0c9ec314;
    }
    func_0x0c60b864(param_1,0x2ccb99f0);
  }
  uVar5 = 0;
  uVar6 = uVar5;
  uVar2 = uVar5;
LAB_0c9ec314:
  return uVar2 | uVar5 << 8 | uVar6 << 0x10;
}


