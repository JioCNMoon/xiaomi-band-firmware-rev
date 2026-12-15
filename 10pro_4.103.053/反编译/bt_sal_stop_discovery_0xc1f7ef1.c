// bt_sal_stop_discovery @ 0xc1f7ef1  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1f7f78 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
bt_sal_stop_discovery(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint in_fpscr;
  uint uVar9;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined4 extraout_s1;
  float fVar10;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined2 uStack_2c;
  
  iVar3 = _DAT_0c1f80c0;
  uVar7 = 0;
  cVar8 = *(char *)(_DAT_0c1f80c0 + 3999);
  uStack_3f = 0;
  uStack_3e = 0;
  uStack_3d = 0;
  if (cVar8 == '\0') {
    return 0xffffffff;
  }
  if (((param_3 == (float *)0x0) || (param_3[2] == 0.0)) || (param_4 == (float *)0x0)) {
    return 0xffffffea;
  }
  func_0x0cb5ee28(param_3[2],_DAT_0c1f80c0 + 0xf58,&uStack_3f,&uStack_3e,&uStack_3d);
  fVar10 = param_3[1];
  in_fpscr = in_fpscr & 0xfffffff;
  uVar9 = in_fpscr | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e |
          (uint)(0.0 <= fVar10) << 0x1d;
  if ((int)uVar9 < 0) {
    if (*(char *)(iVar3 + 0xf9d) == '\0') {
      uVar7 = 0;
      goto LAB_0c1f7ff4;
    }
    cVar8 = '\0';
    iVar6 = iVar3;
  }
  else {
    coprocessor_function2(10,7,4,in_cr7,in_cr7,in_cr7);
    uVar4 = func_0x0ca9d35c(fVar10 / fRam0c1f80c8);
    uVar4 = func_0x0caa67f8(uVar4,param_2,(int)uRam0c1f80b0);
    func_0x0ca9d40c(uVar4,extraout_s1,uRam0c1f80b8,uRam0c1f80bc);
    fVar5 = (float)func_0x0ca9d9fc();
    coprocessor_function2(10,0xf,3,in_cr7,in_cr10,in_cr7);
    if (fRam0c1f80cc < fVar5) {
      uVar7 = 0xff;
    }
    else if (0.0 <= fVar5) {
      uVar7 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xff;
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < fRam0c1f80c4) << 0x1f |
            (uint)(fVar10 == fRam0c1f80c4) << 0x1e;
    uVar9 = uVar1 | (uint)(NAN(fVar10) || NAN(fRam0c1f80c4)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) ==
        (bool)*(char *)(iVar3 + 0xf9d)) goto LAB_0c1f7ff4;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < fRam0c1f80c4) << 0x1f |
            (uint)(fVar10 == fRam0c1f80c4) << 0x1e;
    uVar9 = uVar1 | (uint)(NAN(fVar10) || NAN(fRam0c1f80c4)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    iVar6 = _DAT_0c1f80d0;
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
      cVar8 = '\0';
      iVar6 = _DAT_0c1f80d0 + -0x7ac;
    }
  }
  *(char *)(iVar3 + 0xf9d) = cVar8;
  func_0x0cb5e8b0(0,iVar6);
LAB_0c1f7ff4:
  if ((*(byte *)(iVar3 + 0xf9c) == uVar7) || (*(char *)(iVar3 + 0xf9e) != '\0')) {
    iStack_38 = (uint)(0.0 < *param_3) * (int)*param_3;
    uStack_2f = uStack_3e;
    uStack_30 = uStack_3f;
    uStack_2e = uStack_3d;
    uStack_2c = (undefined2)uVar7;
    uStack_3c = 0;
    uStack_34 = 0;
    func_0x0cb5ea74(0,&uStack_3c,&uStack_30);
    func_0x0cb5e980(0,&iStack_38,&uStack_34,&uStack_30,0);
    fVar10 = (float)VectorUnsignedToFloat(uStack_34,(byte)(uVar9 >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat((int)((fVar10 * *_DAT_0c1f80d4) / fRam0c1f80d8),
                                        (byte)(uVar9 >> 0x16) & 3);
    _DAT_0c1f80d4[1] = fVar10;
    *(undefined1 *)(iVar3 + 0xf9e) = 0;
  }
  else {
    fVar10 = *_DAT_0c1f80dc;
  }
  *(char *)(iVar3 + 0xf9c) = (char)uVar7;
  *param_4 = fVar10;
  return 0;
}


