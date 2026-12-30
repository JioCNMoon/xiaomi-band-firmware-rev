// FUN_0c666aa8 @ 0xc666aa8  (thumb)

/* WARNING: Instruction at (ram,0x0c726c10) overlaps instruction at (ram,0x0c726c0e)
    */

ushort * FUN_0c666aa8(ushort *param_1,ushort *param_2)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  byte bVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_140;
  uint uStack_13c;
  ushort *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  
  bVar5 = (byte)uRam20127fe8;
  uVar12 = (uint)(byte)uRam20127fe8;
  uStack_13c = CONCAT22(uStack_13c._2_2_,1);
  puStack_138 = puRam2cb342a0;
  uStack_134 = uRam2cb342a4;
  if ((1 < uVar12 - 1) && (1 < uVar12 - 7)) {
    if (uVar12 == 9) {
      puVar6 = (ushort *)battery_touch_palm(0x20128048);
      bVar2 = bRam20128353;
      if (bRam20128353 != 0) {
        uRam20127fe8 = CONCAT11(uRam20127fe8._1_1_,3);
        if (sRam20128074 != 0x207) {
          if (sRam20128074._1_1_ != '\x10') {
            uStack_130 = CONCAT31(uStack_130._1_3_,3);
            puVar6 = (ushort *)FUN_0c6698e0(0x18,&uStack_130);
            return puVar6;
          }
          uRam20127fe8 = CONCAT11(uRam20127fe8._1_1_,bVar5);
          puVar6 = (ushort *)FUN_0c669804();
          return puVar6;
        }
LAB_0c666f7c:
        uStack_130 = CONCAT22(uStack_130._2_2_,3);
        puVar6 = (ushort *)FUN_0c6698e0(0x17,&uStack_130);
        return puVar6;
      }
      if (sRam20128074._1_1_ != '\x02') {
        if (sRam20128074._1_1_ != '\x10') {
          uRam20127fe8 = CONCAT11(uRam20127fe8._1_1_,3);
          uStack_130 = CONCAT31(uStack_130._1_3_,3);
          puVar6 = (ushort *)FUN_0c6698e0(0x18,&uStack_130);
          return puVar6;
        }
        uVar3 = param_1[2];
        FUN_0c6692b0(*(byte *)((int)param_1 + 1),(byte)uVar3,(byte)param_1[1],
                     *(byte *)((int)param_1 + 3));
        puVar6 = (ushort *)FUN_0c669828((byte)uVar3);
        return puVar6;
      }
      if ((char)sRam20128074 == '\a') {
        battery_touch_palm(0x20128048);
        iVar7 = FUN_0c66cff4();
        puVar6 = (ushort *)0x2;
        if (iVar7 == 0) {
          puVar6 = (ushort *)0x4;
        }
        if (puVar6 < param_2) {
          bRam201282e4 = bVar2;
          iVar7 = FUN_0c66cff4();
          if (iVar7 == 0) {
            uVar12 = ((uint)param_2 >> 1) - 2;
          }
          else {
            uVar12 = ((uint)param_2 >> 1) - 1;
          }
          uVar11 = 4;
          uVar15 = 0;
          if ((uVar12 & 0xff) != 0) {
            do {
              iVar7 = FUN_0c66cff4();
              uVar14 = uVar15 + 1;
              uVar15 = uVar14 & 0xff;
              uVar9 = uVar11;
              if (iVar7 != 0) {
                uVar9 = (uVar14 & 0x7f) << 1;
              }
              bVar5 = *(byte *)((int)param_1 + uVar9 + 1);
              bVar2 = *(byte *)((int)param_1 + uVar9);
              if ((bVar2 & bVar5) != 0xff) {
                if (bVar2 == 2) {
                  if (bVar5 == 0) {
                    uVar9 = (uint)bRam201282e4;
                    bRam201282e4 = bRam201282e4 + 1;
                    *(undefined1 *)(uVar9 + 0x201282e5) = 2;
                  }
                }
                else if ((bVar2 == 3) && (bVar5 == 0)) {
                  uVar9 = (uint)bRam201282e4;
                  bRam201282e4 = bRam201282e4 + 1;
                  *(undefined1 *)(uVar9 + 0x201282e5) = 0xc0;
                }
              }
              uVar11 = uVar11 + 2 & 0xff;
            } while ((uVar12 & 0xff) != uVar15);
          }
          uStack_130 = (uint)CONCAT21(uStack_130._2_2_,bRam201282e4) << 8;
          if (bRam201282e4 != 0) {
            func_0x0c4c8db0((int)&uStack_130 + 2,0x201282e5);
          }
          puVar6 = (ushort *)FUN_0c6698e0(0x17,&uStack_130);
          return puVar6;
        }
        goto LAB_0c666f7c;
      }
LAB_0c666d68:
      cVar4 = (char)sRam20128074;
      if ((char)sRam20128074 != '\x01') {
        return puVar6;
      }
LAB_0c666b58:
      cRam20128067 = cVar4;
      return puVar6;
    }
    puVar6 = puRam2cb342a0;
    if (bRam20128353 != 0) {
      cVar4 = (char)sRam20128074;
      switch(sRam20128074._1_1_ - 1) {
      case 0:
        break;
      case 1:
        if ((char)sRam20128074 == '\x01') {
          puVar6 = (ushort *)FUN_0c130b48(&puStack_138,param_1,8);
          if (puVar6 != (ushort *)0x0) {
            return puVar6;
          }
          FUN_0c66899c(cRam2012839d,&uStack_130);
          puVar6 = (ushort *)FUN_0c66987c(1,1,8,&uStack_130);
          return puVar6;
        }
        if ((char)sRam20128074 != '\x04') {
          return puRam2cb342a0;
        }
        uStack_130._0_2_ = CONCAT11((char)param_2,3);
        func_0x0c4c8db0((int)&uStack_130 + 2,param_1,param_2);
        cRam2012803e = cVar4;
        uRam2012803c = 0x302;
        if (param_2 != (ushort *)0x0) {
          puVar6 = param_1;
          do {
            puVar10 = (ushort *)((int)puVar6 + 1);
            uVar12 = (uint)(byte)*puVar6;
            if ((uVar12 - 2 & 0xff) < 3) {
              *(undefined1 *)(uVar12 + 0x2012803a) = 0;
              *(undefined1 *)(uVar12 + 0x2012803d) = 0;
            }
            puVar6 = puVar10;
          } while ((ushort *)((int)param_2 + (int)param_1) != puVar10);
        }
        iVar7 = FUN_0c6691b0();
        if (iVar7 != 0) {
          FUN_0c666a24();
        }
        puVar6 = (ushort *)FUN_0c6698b4(9,&uStack_130,uRam2012806e);
        return puVar6;
      case 2:
        cRam20128067 = 1;
        uRam2012839c = 0;
        return puRam2cb342a0;
      default:
        return puRam2cb342a0;
      case 0xf:
        uStack_130 = (uint)bRam20128070 << 0x10 | 3 | (uint)bRam20128072 << 0x18;
        uStack_12c = uRam20128071;
        puVar6 = (ushort *)FUN_0c6698b4(5,&uStack_130,uRam2012806e);
        return puVar6;
      }
      goto LAB_0c666d68;
    }
    uVar12 = 0;
    puVar10 = puRam2cb342a0;
    puVar13 = (ushort *)0x0;
    cVar4 = cRam20128067;
    switch(sRam20128074._1_1_ - 1) {
    case 0:
      goto FUN_0c726d64;
    case 1:
FUN_0c726d78:
      if (puVar10 != (ushort *)0x0) {
        FUN_0c6427d0(0x2cc2b280,0x2cd9f094,&uStack_140,puVar13);
      }
      goto code_r0x0c726d7e;
    case 2:
      goto FUN_0c726e58;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      goto FUN_0c726b58;
    case 0xf:
      goto FUN_0c726e0a;
    default:
      goto LAB_0c666b58;
    }
  }
  puVar6 = (ushort *)battery_touch_palm(0x20128048);
  if (bRam20128353 == 6) {
    puVar6 = (ushort *)FUN_0c669828(1);
    return puVar6;
  }
  if (bRam20128353 != 0) {
    if ((char)sRam20128074 != '\x04') {
      puVar6 = (ushort *)FUN_0c66845c(3);
      return puVar6;
    }
    if (sRam20128074._1_1_ != '\x02') {
      if (sRam20128074._1_1_ == '\x03') {
        uRam2012839c = 1;
        if (cRam20128043 == '\0') {
          puVar6 = (ushort *)FUN_0c66984c(1,1);
          return puVar6;
        }
        puVar6 = (ushort *)
                 FUN_0c66987c(1,3,*(undefined1 *)(iRam200e09b8 + 4),
                              *(undefined4 *)(iRam200e09b8 + 8));
        return puVar6;
      }
      if (sRam20128074._1_1_ != '\x14') {
        return puVar6;
      }
      func_0x0c4c8980(0x20128388,0,0xc4);
      bVar5 = FUN_0c660be4();
      cRam2012839d = (bVar5 & 0x7f) + 1;
      puVar6 = (ushort *)FUN_0c669828();
      return puVar6;
    }
    uRam20128044 = 0;
    puVar6 = (ushort *)FUN_0c66984c(1);
  }
  uVar15 = sRam20128074._1_1_ - 1;
  bVar17 = 0x12 < uVar15;
  bVar16 = uVar15 == 0x13;
  cVar4 = cRam20128067;
  switch(uVar15) {
  case 0:
    goto FUN_0c726c3a;
  case 1:
    *puVar6 = (ushort)puVar6;
    goto code_r0x0c726c0e;
  case 2:
    goto FUN_0c726bfa;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    break;
  case 0x13:
    goto FUN_0c726bd0;
  default:
    goto LAB_0c666b58;
  }
FUN_0c726b58:
  FUN_0c642828((int)param_2 << 0xb);
  if ((puRam20128000 == (ushort *)0x0) || (*puRam20128000 == 0)) {
    FUN_0c642850(*(undefined4 *)(uVar12 + 0x2f0));
  }
  else {
    FUN_0c642850(*(undefined4 *)(uVar12 + 0x2f0));
    iVar7 = iRam20128014;
    uVar3 = *param_2;
    FUN_0c642828(*(undefined4 *)(iRam20128014 + 0x2f0));
    if (puRam20128000 == (ushort *)0x0) {
code_r0x0c726ba4:
      FUN_0c642850(*(undefined4 *)(iVar7 + 0x2f0));
    }
    else {
      puVar6 = puRam20128000 + 1;
      puVar10 = param_1;
      do {
        puVar13 = puVar10;
        if ((ushort *)(uint)*puRam20128000 == puVar13) goto code_r0x0c726ba4;
        puVar6 = puVar6 + 1;
        puVar10 = (ushort *)((int)puVar13 + 1);
      } while (*puVar6 != uVar3);
      puRam20128000[(int)(puVar13 + 1)] = 0xffff;
      FUN_0c642850(*(undefined4 *)(iVar7 + 0x2f0));
    }
  }
  uRam20127fee = uRam20127fee + 1;
  param_2 = (ushort *)
            ((int)((uint)uRam20127fec + (uint)uRam20127ff4 + -1) / (int)(uint)uRam20127ff4);
  uVar12 = FUN_0c714708(0x2cc2a054);
  bVar17 = 2 < uVar12;
  bVar16 = uVar12 == 3;
FUN_0c726bd0:
  if (bVar17 && !bVar16) {
    uStack_13c = (uint)uRam20127fee;
    uStack_140 = (uint)uRam20127fe8;
    puStack_138 = (ushort *)((uint)param_2 & 0xffff);
    FUN_0c6427d0(0x2cc2b200,0x2cd9f094,&uStack_140,uRam20127fea);
  }
  iVar7 = iRam20128014;
  if ((ushort *)(uint)uRam20127fe8 <= (ushort *)((uint)param_2 & 0xffff)) {
    param_2 = (ushort *)hidd_receive_report_cb(6);
    if (param_2 == (ushort *)0x0) {
      iVar7 = FUN_0c714708(0x2cc2a054);
      if (iVar7 == 0) {
        return (ushort *)0x1;
      }
      FUN_0c6427d0(0x2cc2a394,0x2cd9f094,&uStack_140,0x4cc);
      return (ushort *)0x1;
    }
    uRam20127ff6 = 0;
    *(undefined1 *)param_2 = 0;
    *(undefined1 *)((int)param_2 + 1) = 0;
    uVar18 = FUN_0c725a04(param_2 + 1,0x20127fe8);
    uRam20127ff6 = 5;
    if ((int)uVar18 != 0) {
      puVar6 = (ushort *)FUN_0c72527c(0x20127fe8,param_2);
FUN_0c726d64:
      if (puVar6 == (ushort *)0x0) {
        FUN_0c5f9cf0(param_2);
        FUN_0c7258a0(0x20127fe8,0);
        return param_1;
      }
      FUN_0c5f9cf0(param_2);
      puVar10 = (ushort *)FUN_0c714708(0x2cc2a054);
      puVar13 = puVar6;
      goto FUN_0c726d78;
    }
    FUN_0c5f9cf0(param_2,(int)((ulonglong)uVar18 >> 0x20),0);
    iVar7 = FUN_0c714708(0x2cc2a054);
    if (iVar7 != 0) {
      FUN_0c6427d0(0x2cc2b248,0x2cd9f094,&uStack_140);
FUN_0c726e58:
    }
code_r0x0c726d7e:
    FUN_0c7258a0(0x20127fe8,0);
    return (ushort *)0x1;
  }
  if ((ushort *)(uint)uRam20127fea != (ushort *)(uint)uRam20127fe8) {
    FUN_0c642828(*(undefined4 *)(iRam20128014 + 0x2f0));
    if ((puRam20128000 == (ushort *)0x0) || (*puRam20128000 == 0)) {
      FUN_0c642850(*(undefined4 *)(iVar7 + 0x2f0));
      goto code_r0x0c726d10;
    }
    FUN_0c642850(*(undefined4 *)(iVar7 + 0x2f0));
    iVar7 = iRam20128014;
    FUN_0c642828(*(undefined4 *)(iRam20128014 + 0x2f0));
    if (puRam20128000 == (ushort *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc726f10);
      (*pcVar1)();
    }
    uVar12 = (uint)*puRam20128000;
    if (uVar12 == 0) {
      uVar8 = *(undefined4 *)(iVar7 + 0x2f0);
    }
    else {
      uVar15 = 0;
      puVar6 = puRam20128000 + 1;
      puVar10 = puVar6 + uVar12;
      do {
        puVar6 = puVar6 + 1;
        if (*puVar6 == 0xffff) {
          uVar15 = uVar15 + 1 & 0xffff;
        }
      } while (puVar10 != puVar6);
      uVar8 = *(undefined4 *)(iVar7 + 0x2f0);
      if (uVar12 != uVar15) {
        FUN_0c642850(uVar8);
        goto code_r0x0c726d10;
      }
    }
    FUN_0c642850(uVar8);
  }
  if (puRam20128000 == (ushort *)0x0) {
    puVar6 = (ushort *)hidd_receive_report_cb(((uRam20127ff4 - 2) * 0x8000 >> 0x10) * 2 + 4);
FUN_0c726e0a:
    puRam20128000 = puVar6;
    if (puVar6 == (ushort *)0x0) {
      iVar7 = FUN_0c714708(0x2cc2a054);
      if (iVar7 == 0) {
        return (ushort *)0x1;
      }
      FUN_0c6427d0(0x2cc2a394,0x2cd9f094,&uStack_140,0x4fd);
      return (ushort *)0x1;
    }
    puVar6[1] = 1;
  }
  bVar5 = 0;
  *puRam20128000 = 0;
  puVar6 = (ushort *)(uRam20127ff4 - 2);
FUN_0c726bfa:
  puVar6 = (ushort *)hidd_receive_report_cb(((uint)puVar6 & 0xfffffffe) + 6 & 0xffff);
  param_2 = puVar6;
  if (puVar6 == (ushort *)0x0) {
    iVar7 = FUN_0c714708(0x2cc2a054);
    if (iVar7 == 0) {
      return (ushort *)0x1;
    }
    FUN_0c6427d0(0x2cc2a394,0x2cd9f094,&uStack_140,0x50c);
    return (ushort *)0x1;
  }
code_r0x0c726c0e:
  *(byte *)puVar6 = bVar5;
  *(byte *)((int)puVar6 + 1) = bVar5;
  uVar12 = FUN_0c725a04(puVar6 + 1,0x20127fe8);
  if (uVar12 == 0) {
    iVar7 = FUN_0c714708(0x2cc2a054);
    if (iVar7 != 0) {
      FUN_0c6427d0(0x2cc2a600,0x2cd9f094,&uStack_140);
    }
  }
  else {
    uVar15 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar15) {
      uStack_140 = (uint)puRam20128000[1];
      FUN_0c6427d0(0x2cc2b2cc,0x2cd9f094,&uStack_140,*puRam20128000);
    }
    puVar6 = (ushort *)FUN_0c714708(0x2cc2a054);
FUN_0c726c3a:
    if ((ushort *)0x4 < puVar6) {
      FUN_0c6427f4(0x2cc2a698,puRam20128000 + 2,(*puRam20128000 & 0x7fff) << 1);
    }
    iVar7 = FUN_0c72527c(0x20127fe8,param_2,uVar12);
    if (iVar7 == 0) {
      uVar12 = FUN_0c714708(0x2cc2a054);
      if (3 < uVar12) {
        FUN_0c6427d0(0x2cc2a704,0x2cd9f094,&uStack_140);
      }
      FUN_0c5f9cf0(param_2);
code_r0x0c726d10:
      FUN_0c641e00(uRam20128004,6000,0x20127fe8);
      uVar12 = FUN_0c714708(0x2cc2a054);
      if (uVar12 < 4) {
        return param_1;
      }
      FUN_0c6427d0(0x2cc2a744,0x2cd9f094,&uStack_140,6);
      return param_1;
    }
    uVar12 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar12) {
      FUN_0c6427d0(0x2cc2b324,0x2cd9f094,&uStack_140,iVar7);
    }
  }
  FUN_0c5f9cf0(param_2);
  return (ushort *)0x1;
}


