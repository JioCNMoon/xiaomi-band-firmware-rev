// FUN_0c67b5a0 @ 0xc67b5a0  (thumb)

void FUN_0c67b5a0(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_428 [21];
  undefined1 uStack_413;
  ushort uStack_412;
  undefined2 auStack_410 [250];
  undefined1 auStack_21c [504];
  
  if ((bRam20128e6f == 4) && (cRam20128e67 == '\0')) {
    FUN_0c130d20(6,0x2cc1d130,0x2cd526d8);
    return;
  }
  iVar2 = FUN_0c65f38c();
  if (iVar2 == 1) {
    auStack_410[0] = 0x14;
    FUN_0c65e320(0xd,0x200e0bc0,auStack_410,auStack_21c);
  }
  cRam20128e67 = 0;
  if (sRam20128d5e != 0) {
    FUN_0c6755c8();
    sRam20128d5e = 0;
    FUN_0c130d20(6,0x2cc1b6dc,0x2cd526d8,0);
  }
  iVar2 = async_complete_screen_state_change(1,0x1fc);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd526d8,0x2cbee110);
  }
  else {
    uStack_413 = 0x80;
    func_0x0c4c8980(auStack_410,0,500);
    func_0x0c4c8980(auStack_21c,0,500);
    bRam20128e6f = 0;
    uRam20128e6c = 0;
    uStack_412 = 500;
    FUN_0c65e2f8(0);
    FUN_0c65ee4c(6,&uStack_413);
    uVar3 = FUN_0c41b0e8();
    uVar3 = (uVar3 ^ 1) << 1;
    uVar7 = uVar3 & 0xff;
    FUN_0c130d20(6,0x2cc1d164,0x2cd526d8,0xf8f,uVar7);
    bRam20128e6f = 1;
    iVar4 = FUN_0c65d384(1,9000,auStack_410);
    FUN_0c130d20(6,0x2cc1d164,0x2cd526d8,0xf92,iVar4);
    if (iVar4 == 0) {
      if (((byte)auStack_410[0] & 0xe0) == 0xe0) {
        FUN_0c67b3e0(auStack_428,auStack_410);
        func_0x0c4c8980(auStack_21c,0,500);
        bRam20128e6f = 3;
        iVar4 = FUN_0c65d934(500,auStack_21c,&uStack_412);
        if (iVar4 == 0) {
          bRam20128e6f = 4;
          func_0x0c4c8db0(iVar2,auStack_21c,500);
          uVar6 = (uint)uStack_412;
          *(uint *)(iVar2 + 500) = uVar6;
          uVar8 = 0;
          if (uVar6 < 8) {
            puVar5 = auStack_21c;
          }
          else {
            do {
              FUN_0c674cf8(auStack_21c + (short)uVar8 * 8,8);
              uVar8 = uVar8 + 1 & 0xff;
              uVar6 = (uint)uStack_412 + uVar8 * -8;
              if (uStack_412 >> 3 < uVar8) goto LAB_0c67b682;
            } while (7 < (int)uVar6);
            puVar5 = auStack_21c + (short)uVar8 * 8;
            uVar6 = uVar6 & 0xffff;
          }
          FUN_0c674cf8(puVar5,uVar6);
        }
        else {
          FUN_0c130d20(6,0x2cc1d18c,0x2cd526d8);
          YUV_TILED_INPUT(0x39393671,0x2cc1d3a8,iVar4);
          bRam20128e6f = 5;
        }
      }
    }
    else {
      bRam20128e6f = 2;
    }
LAB_0c67b682:
    FUN_0c130d20(6,0x2cc1d164,0x2cd526d8,0xfaf,bRam20128e6f);
    uVar8 = (uint)bRam20128e6f;
    if (uVar8 == 4) {
      *(char *)(iVar2 + 0x1f8) = (char)uVar3;
      FUN_0c130d20(6,0x2cc1d164,0x2cd526d8,0xfb3,uVar7);
      iVar4 = FUN_0c6751c4(iRam200e0bac + 0xa8,0x21,iVar2);
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cc1a57c,0x2cd526d8,0x2cc1d1b0,uVar7);
        aod_alarm_cb(iVar2);
      }
      FUN_0c130d20(6,0x2cc1d200,0x2cd526d8);
      iVar2 = FUN_0c41b0e8();
      if (iVar2 == 0) {
        FUN_0c65e1d0();
      }
    }
    else {
      if ((uVar8 == 5) || (uVar8 - 1 < 2)) {
        FUN_0c130d20(6,0x2cc1d22c,0x2cd526d8);
        cRam20128e67 = 1;
        if (((bRam20128e6f == 5) || (bRam20128e6f == 2)) && (uVar7 == 2)) {
          bRam20128e6f = 9;
        }
      }
      bVar1 = bRam20128e6f;
      aod_alarm_cb(iVar2);
      uRam20128e6c = CONCAT11(uRam20128e6c._1_1_,bVar1);
      iVar2 = FUN_0c6751c4(iRam200e0bac + 0xa8,0x22,0x20128e6c);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cc1d258,0x2cd526d8);
      }
      FUN_0c65e1d0(0);
      FUN_0c130d20(6,0x2cc19f90,0x2cd526d8);
    }
  }
  return;
}


