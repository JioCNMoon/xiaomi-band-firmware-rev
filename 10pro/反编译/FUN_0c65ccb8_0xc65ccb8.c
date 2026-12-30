// FUN_0c65ccb8 @ 0xc65ccb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0c65ccb8(undefined4 param_1)

{
  bool bVar1;
  short sVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ushort uStack_30;
  undefined1 uStack_2e;
  uint auStack_2c [2];
  
  uRam20127918 = param_1;
  uRam201278d0 = FUN_0c660cc8();
  uVar4 = FUN_0c660cc8();
  *_FUN_0c65cf38 = uVar4;
  uRam201278c8 = FUN_0c660cc8();
  uRam201278c4 = FUN_0c660cc8();
  uRam201278c0 = FUN_0c660cc8();
  uRam20127908 = 0;
  bRam20127957 = 0;
  uRam20127956 = 0;
  uRam20127954 = 0;
  func_0x0c4c8980(0x201278e0,0,0x28);
  FUN_0c6612ac();
  cRam200e09a6 = '\x01';
  iRam201279b4 = FUN_0c6614e4();
  FUN_0c6622d8();
  uRam201278bc = 0;
  uVar5 = FUN_0c662324(&UNK_0c71c45d,&UNK_0c71c5cd);
  if (uVar5 != 0) {
    FUN_0c130d20(3,0x2cc182a4,uVar5);
    return uVar5;
  }
  FUN_0c660d00(uRam201278d0,120000);
  uVar5 = (uint)bRam20127958;
  if (uVar5 != 0) {
    if (uVar5 == 0xf0) {
      FUN_0c130d20(3,0x2cc18230);
      cRam201279c4 = 1;
      uRam201279c5 = 1;
      return 0xf0;
    }
    if (uVar5 == 0xf1) {
      FUN_0c130d20(3,0x2cc1824c);
    }
    FUN_0c130d20(3,0x2cc18284,uVar5);
    goto LAB_0c65cd68;
  }
  uRam201278bc = (ushort)bRam20127958;
  cRam201279c4 = '\x01';
  uVar5 = FUN_0c6677f4(0x2cc17f54,&UNK_0c71c885,1);
  if (uVar5 == 0) {
    FUN_0c660d00(uRam201278c4,10000);
    uVar5 = (uint)bRam20127958;
    if (uVar5 == 0) {
      bRam201279b2 = bRam20127958;
      auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,3);
      uVar5 = FUN_0c6653c4(auStack_2c,&uRam20127964);
      if (uVar5 != 0) {
        FUN_0c130d20(3,0x2cc17fa8);
        goto FUN_0c65cf00;
      }
      uVar5 = auStack_2c[0] & 0xff;
      if (uVar5 != 0) {
        uVar7 = (uint)bRam201279b2;
        if (cRam20127968 == '\x01') {
          if (uVar5 != 1) {
            if (cRam20127982 != '\x01') goto LAB_0c65ce46;
            if (uVar5 != 2) {
              bVar1 = false;
              goto LAB_0c65d106;
            }
          }
        }
        else {
          (&sRam2012795c)[uVar7] = uRam20127964;
          uVar7 = uVar7 + 1 & 0xff;
          if (uVar5 != 1) {
            if (cRam20127982 == '\x01') {
              if (uVar5 != 2) {
                bVar1 = true;
LAB_0c65d106:
                if (cRam2012799c != '\x01') goto LAB_0c65ce5e;
                if (!bVar1) goto LAB_0c65ce6a;
              }
            }
            else {
LAB_0c65ce46:
              (&sRam2012795c)[uVar7] = uRam2012797e;
              uVar7 = uVar7 + 1 & 0xff;
              if ((2 < uVar5) && (cRam2012799c != '\x01')) {
LAB_0c65ce5e:
                (&sRam2012795c)[uVar7] = uRam20127998;
                uVar7 = uVar7 + 1 & 0xff;
              }
            }
          }
          bRam201279b2 = (byte)uVar7;
        }
      }
LAB_0c65ce6a:
      bVar3 = bRam20127957;
      if (bRam20127957 == 0) {
        uRam201278bc = 0xf;
        uVar5 = FUN_0c665550(&UNK_0c71c3d5);
        if (uVar5 != 0) goto FUN_0c65cf00;
        FUN_0c660d00(uRam201278c8,10000);
        if (bRam201279b2 != 0) {
          if (sRam2012795c == 0x4c0) {
LAB_0c65d1e8:
            uRam201278bc = 0x28;
            uVar5 = FUN_0c6619ac(0x4c0,7);
            if (uVar5 == 0) {
              FUN_0c660d00(uRam201278cc,10000);
              uVar5 = (uint)bRam20127958;
              if (uVar5 != 0) {
                FUN_0c130d20(3,0x2cc17fd4,uVar5);
                goto LAB_0c65d31a;
              }
              if (bRam201279b2 == 0) goto LAB_0c65d150;
            }
            else {
              FUN_0c130d20(3,0x2cc18004,uVar5);
LAB_0c65d31a:
              if (bRam201279b2 == 0) {
                bRam20127957 = 1;
                goto FUN_0c65cf00;
              }
            }
            if (sRam2012795c != 0x410) {
              if (bRam201279b2 != 1) {
LAB_0c65d018:
                if (sRam2012795e == 0x410) goto LAB_0c65d29e;
                sVar2 = sRam20127960;
                if (2 < bRam201279b2) goto joined_r0x0c65d02c;
              }
LAB_0c65d030:
              bRam20127957 = 1;
              bVar3 = bRam20127957;
              if (uVar5 != 0) goto FUN_0c65cf00;
              goto LAB_0c65ce74;
            }
          }
          else if (bRam201279b2 == 1) {
            bVar3 = bRam201279b2;
            if (sRam2012795c != 0x410) goto LAB_0c65ce74;
          }
          else {
            if (sRam2012795e == 0x4c0) goto LAB_0c65d1e8;
            if (bRam201279b2 != 2) {
              if (sRam20127960 == 0x4c0) goto LAB_0c65d1e8;
              if (sRam2012795c == 0x410) goto LAB_0c65d29e;
              goto LAB_0c65d018;
            }
            sVar2 = sRam2012795e;
            if (sRam2012795c == 0x410) goto LAB_0c65d29e;
joined_r0x0c65d02c:
            if (sVar2 != 0x410) goto LAB_0c65d030;
          }
LAB_0c65d29e:
          uRam201278bc = 0xf;
          uVar5 = FUN_0c665578(0x410,1);
          if (uVar5 == 0) {
            FUN_0c660d00(uRam201278c8,10000);
            uVar5 = (uint)bRam20127958;
            if (uVar5 == 0) goto LAB_0c65d150;
            FUN_0c130d20(3,0x2cc18038,uVar5);
            bRam20127957 = 1;
          }
          else {
            FUN_0c130d20(3,0x2cc18064,uVar5);
            bRam20127957 = 1;
          }
FUN_0c65cf00:
          FUN_0c130d20(3,0x2cc181d4,uVar5);
          goto LAB_0c65cd68;
        }
LAB_0c65d150:
        bRam20127957 = 1;
        bVar3 = bRam20127957;
      }
LAB_0c65ce74:
      bRam20127957 = bVar3;
      uStack_30 = uStack_30 & 0xff00;
      uRam201278bc = 0x18;
      iVar6 = FUN_0c667964();
      if (iVar6 == 0) {
        iVar6 = FUN_0c660d00(uRam201278c4,4000);
        if (iVar6 != 0) {
          FUN_0c130d20(3,_FUN_0c65cf8c);
          goto LAB_0c65cf20;
        }
        uVar5 = (uint)bRam20127958;
        if (uVar5 == 0) {
          auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,0x14a0);
          iRam201278dc = FUN_0c6560d4(0x28);
          if (iRam201278dc == 0) {
            FUN_0c130d20(3,0x2cc1810c);
            goto LAB_0c65cf20;
          }
          uRam201278bc = 3;
          uVar5 = FUN_0c6623bc(1,auStack_2c);
          if (uVar5 == 0) {
            FUN_0c660d00(uRam201278d0,10000);
            uVar5 = (uint)bRam20127958;
            if (uVar5 == 0) {
              (**(code **)(iRam201279b4 + 0x2c))(1,iRam201278dc + 7,&uStack_30);
              if (iRam201278dc != 0) {
                FUN_0c6560e0();
                iRam201278dc = 0;
              }
              if ((char)uStack_30 != '\x03') {
                uRam201279c5 = 1;
                return 0xf2;
              }
              iVar6 = FUN_0c661510();
              uRam200e096d = iVar6 != 1;
              FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c);
              uRam201278bc = 0x14;
              iVar6 = FUN_0c6655d0(0xc0,uRam200e096d);
              if (iVar6 == 0) {
                FUN_0c660d00(uRam201278c8,10000);
                uVar5 = (uint)bRam20127958;
                if (uVar5 == 0) {
                  uVar5 = 1;
                  uStack_30 = (ushort)uRam2cc17630;
                  uStack_2e = (undefined1)((uint)uRam2cc17630 >> 0x10);
                  uRam201279c5 = 1;
                  auStack_2c[0] = 0;
                  if (cRam200e09a6 == '\x01') {
                    puRam2012792c = auStack_2c;
                    uRam20127928 = 4;
                    uVar5 = FUN_0c662580(3,&uStack_30,&UNK_0c71c589);
                    if (uVar5 == 0) {
                      FUN_0c660d00(uRam201278c0,10000);
                    }
                  }
                  FUN_0c66250c(1,&UNK_0c71c3b9);
                  FUN_0c66b1bc();
                  return uVar5;
                }
                FUN_0c130d20(3,0x2cc18184,uVar5);
                FUN_0c130d20(3,0x2cc18150);
                goto LAB_0c65ceac;
              }
              FUN_0c130d20(3,0x2cc18150);
              goto LAB_0c65cf20;
            }
            FUN_0c130d20(3,0x2cc180c8,uVar5);
            if (iRam201278dc != 0) {
              FUN_0c6560e0();
              iRam201278dc = 0;
            }
          }
          else {
            FUN_0c130d20(3,0x2cc180e8,uVar5);
            if (iRam201278dc != 0) {
              FUN_0c6560e0();
              iRam201278dc = 0;
            }
          }
          FUN_0c130d20(3,0x2cc1810c);
        }
        else {
          FUN_0c130d20(3,_FUN_0c65cf8c,uVar5);
        }
LAB_0c65ceac:
        if (uVar5 == 0xf2) {
          uRam201279c5 = 1;
          return 0xf2;
        }
      }
      else {
LAB_0c65cf20:
        uVar5 = 3;
      }
      FUN_0c130d20(3,0x2cc181ac,uVar5);
      goto LAB_0c65cd68;
    }
    FUN_0c130d20(3,0x2cc17f5c,uVar5);
  }
  else {
    FUN_0c130d20(3,0x2cc17f80,uVar5);
  }
  FUN_0c130d20(3,0x2cc18200,uVar5);
LAB_0c65cd68:
  if (cRam201279c4 == '\x01') {
    uRam201278bc = 1;
    FUN_0c662354();
    FUN_0c660d00(uRam201278d0,10000);
  }
  else {
    FUN_0c6614f8();
    FUN_0c661504();
  }
  FUN_0c660ce0(&uRam201278d0);
  FUN_0c660ce0(_FUN_0c65cf38);
  FUN_0c660ce0(&uRam201278c8);
  FUN_0c660ce0(&uRam201278c4);
  FUN_0c660ce0(&uRam201278c0);
  FUN_0c661430();
  uRam201279c5 = 0;
  cRam201279c4 = 0;
  bRam20127957 = 0;
  uRam20127956 = 0;
  uRam20127954 = 0;
  return uVar5;
}


