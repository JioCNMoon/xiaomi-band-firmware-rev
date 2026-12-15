// bt_sal_stop_discovery_4 @ 0xc1f7ef0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1f7f78 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 bt_sal_stop_discovery_4(float *param_1,float *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_fpscr;
  byte bVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined2 uStack_2c;
  
  bVar5 = (byte)((uint)in_fpscr >> 0x18);
  uVar3 = 0;
  uVar4 = (uint)bRam201008a3;
  uStack_3f = 0;
  uStack_3e = 0;
  uStack_3d = 0;
  if (uVar4 == 0) {
    return 0xffffffff;
  }
  if (((param_1 == (float *)0x0) || (param_1[2] == 0.0)) || (param_2 == (float *)0x0)) {
    return 0xffffffea;
  }
  FUN_0cb5ee28(param_1[2],0x2010085c,&uStack_3f,&uStack_3e,&uStack_3d);
  fVar8 = param_1[1];
  if ((char)(bVar5 & 0xf | (byte)(((uint)(fVar8 < 0.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar8 == 0.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.0 <= fVar8) << 0x1d) >> 0x18)) < '\0') {
    if (cRam201008a1 == '\0') {
      uVar3 = 0;
      goto LAB_0c1f7ff4;
    }
    uVar2 = 0x200ff904;
    uVar4 = uVar3;
  }
  else {
    bVar1 = fVar8 < 600.0 == NAN(fVar8);
    uVar2 = FUN_0ca9d35c(fVar8 / (float)((uint)(fVar8 != 600.0 && bVar1) * 0x44bb8000 +
                                        (uint)(fVar8 == 600.0 || !bVar1) * 0x44160000));
    uVar6 = FUN_0caa67f8(uVar2,(int)((ulonglong)in_d0 >> 0x20),0xc0000000);
    FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000);
    uVar2 = FUN_0ca9d9fc();
    fVar7 = (float)FPRoundInt(uVar2,0x20,1,0);
    if (fVar7 == 255.0 || fVar7 < 255.0 != NAN(fVar7)) {
      if (0.0 <= fVar7) {
        uVar3 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xff;
      }
    }
    else {
      uVar3 = 0xff;
    }
    if ((fVar8 != 600.0 && fVar8 < 600.0 == NAN(fVar8)) == (bool)cRam201008a1) goto LAB_0c1f7ff4;
    if (fVar8 == 600.0 || fVar8 < 600.0 != NAN(fVar8)) {
      uVar4 = 0;
    }
    uVar2 = 0x201000b0;
    if (fVar8 == 600.0 || fVar8 < 600.0 != NAN(fVar8)) {
      uVar2 = 0x200ff904;
    }
  }
  cRam201008a1 = (char)uVar4;
  FUN_0cb5e8b0(0,uVar2);
LAB_0c1f7ff4:
  if ((bRam201008a0 == uVar3) || (cRam201008a2 != '\0')) {
    iStack_38 = (uint)(0.0 < *param_1) * (int)*param_1;
    uStack_2f = uStack_3e;
    uStack_30 = uStack_3f;
    uStack_2e = uStack_3d;
    uStack_2c = (undefined2)uVar3;
    uStack_3c = 0;
    uStack_34 = 0;
    FUN_0cb5ea74(0,&uStack_3c,&uStack_30);
    FUN_0cb5e980(0,&iStack_38,&uStack_34,&uStack_30,0);
    fRam2010089c = (float)(longlong)(int)(((float)uStack_34 * fRam20100898) / 1000.0);
    cRam201008a2 = '\0';
  }
  bRam201008a0 = (byte)uVar3;
  *param_2 = fRam2010089c;
  return 0;
}


