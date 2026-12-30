// FUN_0c670c0c @ 0xc670c0c  (thumb)

void FUN_0c670c0c(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = (undefined1)param_1;
  if (cRam201288a3 != '\x03') {
    if (cRam201288a3 == -3) {
      uStack_3a = sRam201288f8;
    }
    else {
      uStack_3b = 2;
      bVar3 = uStack_3a._1_1_;
      if (cRam201288a3 == '\x01') {
        uStack_3a = CONCAT11(uStack_3a._1_1_,bRam201288ad);
      }
      else {
        uStack_3a = (ushort)uStack_3a._1_1_ << 8;
        if (bRam201288ac != 0) {
          uStack_3a = CONCAT11(bVar3,*(char *)((uint)bRam201288ac * 4 + 0x201289b0) * bRam201288ac);
        }
      }
    }
    FUN_0c66f5f4();
    (*pcRam20128a0c)(0x44,&uStack_3c);
    return;
  }
  uStack_38 = (uint)CONCAT11(2,uStack_3c);
  if (bRam2012885b == 6) {
    uVar7 = 0x15;
    uVar6 = 0x14;
  }
  else if (bRam2012885b == 0) {
    uVar7 = 0x15;
    uVar6 = 0x14;
  }
  else {
    uVar7 = 5;
    uVar6 = 4;
  }
  if ((bRam2012885c & 0xf) != 0xf) {
    uVar7 = uVar6;
  }
  iVar4 = FUN_0c673ad8(uRam2012884d,0);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 10) != '\0')) {
    if (uRam201288f0 == 0) {
      uVar7 = uVar7 | 0x80;
    }
    else {
      uVar7 = uVar7 | 0x81;
    }
  }
  uStack_30 = (uint)uRam201288f0;
  uVar2 = (undefined1)uVar7;
  if (param_1 == 0) {
    uVar7 = uVar7 | 2;
    uVar2 = (undefined1)uVar7;
  }
  uStack_2c = CONCAT31(uStack_2c._1_3_,uVar2);
  uVar6 = uStack_30;
  if (bRam2012885c == 0) {
    uVar8 = (uint)bRam201288ad + (bRam2012885b + 2) * 8;
    uVar6 = (uint)bRam201288ac;
    if (((((uVar6 != 0) && (uVar8 = uVar8 + bRam201289b0, uVar6 != 1)) &&
         (uVar8 = uVar8 + bRam201289b4, uVar6 != 2)) &&
        ((uVar8 = uVar8 + bRam201289b8, uVar6 != 3 &&
         (uVar8 = bRam201289bc + uVar8 & 0xffff, uVar6 != 4)))) &&
       ((uVar8 = bRam201289c0 + uVar8 & 0xffff, uVar6 != 5 &&
        (uVar8 = bRam201289c4 + uVar8 & 0xffff, uVar6 != 6)))) {
      uVar5 = 6;
      do {
        iVar4 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        uVar8 = *(byte *)(iVar4 + 0x201289b0) + uVar8 & 0xffff;
      } while ((uVar5 & 0xff) < uVar6);
    }
    uRam201288f2 = 0;
    uVar6 = (uint)uRam201288ee;
    if ((uVar8 - 0x40 < 0xbc1) && ((cRam20128859 == -0x1f || (cRam20128859 == '\0')))) {
      if (uVar6 < uVar8) {
        do {
          uVar7 = (uVar6 << 0x11) >> 0x18;
          bVar3 = (byte)((uVar6 << 0x11) >> 0x18);
          bRam201288a7 = bVar3;
          if (bRam201288a5 != uVar7) {
            FUN_0c66f62c();
            bRam201288a5 = bRam201288a7;
          }
          uVar5 = (uVar6 << 0x19) >> 0x1c;
          bVar1 = *(byte *)((uVar6 & 7) + 0x2cd50258);
          if ((bVar1 & *(byte *)(uVar5 + 0x201288ae)) == 0) {
            bRam201288a7 = bVar3;
            if (bRam201288a6 != uVar7) {
              FUN_0c66f8b8();
              bRam201288a6 = bRam201288a7;
            }
            if ((bVar1 & *(byte *)(uVar5 + 0x201288be)) != 0) break;
            uRam201288f2 = uRam201288f2 + 1;
          }
          uVar6 = uVar6 + 1 & 0xffff;
        } while (uVar6 != uVar8);
        uVar6 = (uint)uRam201288f2;
        uVar7 = uStack_2c & 0xff;
        if ((0xfe < uVar6) && ((uint)uRam201288ee - (uint)uRam201288ec == 1)) {
          if (uVar6 == 0xff) {
            iVar4 = 1;
          }
          else {
            iVar4 = 2;
          }
          uVar8 = uVar6 - iVar4;
          uVar6 = uVar8 & 0xffff;
          uRam201288f2 = (ushort)uVar8;
        }
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0x2e;
      uRam201288f2 = 0x2e;
    }
    if (uVar6 < uStack_30) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 1;
      uStack_34 = uStack_30;
      goto LAB_0c670cec;
    }
  }
  uStack_34 = uVar6;
  if ((uVar7 & 1) == 0) {
    if (param_1 == 0) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 0x60;
    }
    else {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 0x20;
    }
  }
LAB_0c670cec:
  FUN_0c66f5f4();
  (*pcRam20128a0c)(0x43,&uStack_38);
  return;
}


