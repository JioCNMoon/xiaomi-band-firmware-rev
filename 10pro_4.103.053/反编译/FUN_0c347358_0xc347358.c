// FUN_0c347358 @ 0xc347358  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c3475f8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c347358(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  float fVar5;
  undefined1 uVar6;
  float fVar7;
  float *pfVar8;
  undefined1 uVar9;
  uint in_fpscr;
  byte bVar10;
  undefined4 uVar11;
  undefined8 in_d0;
  float fVar12;
  float fVar13;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 **ppuStack_6c;
  undefined4 *apuStack_68 [14];
  
  fVar12 = (float)((ulonglong)in_d0 >> 0x20);
  fVar13 = (float)in_d0;
  uStack_70 = param_3;
  apuStack_68[0] = &uStack_70;
  FUN_0c3478a0(param_1,3,apuStack_68);
  func_0x0c596e18(apuStack_68,0,0x38);
  do {
    ExclusiveAccess(0x20101c1c);
    bVar2 = (bool)hasExclusiveAccess(0x20101c1c);
  } while (!bVar2);
  iRam20101c1c = iRam20101c1c + 1;
  FUN_0c33d7cc(param_1);
  bVar10 = (byte)(in_fpscr >> 0x18);
  cVar4 = *(char *)(param_1 + 0x21c);
  if ((cVar4 == '\x03') || (cVar4 == '\0')) goto LAB_0c3473b4;
  fVar5 = *(float *)(param_1 + 0x218);
  if (cVar4 == '\x01') {
    bVar10 = (byte)((in_fpscr & 0xfffffff) >> 0x18);
    if (!NAN(fVar5)) {
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f | (uint)(fVar5 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar5) << 0x1d;
      bVar10 = (byte)(in_fpscr >> 0x18);
      if ((int)in_fpscr < 0) goto LAB_0c3473b4;
    }
LAB_0c347492:
    fVar13 = (float)FUN_0c33cc70(param_1,2);
    uVar9 = 1;
    fVar13 = fVar13 + fVar5;
LAB_0c3474a6:
    cVar4 = *(char *)(param_1 + 0x224);
  }
  else {
    if (cVar4 != '\x02') {
      fVar5 = NAN;
      goto LAB_0c347492;
    }
    uVar1 = in_fpscr & 0xfffffff;
    bVar10 = (byte)(uVar1 >> 0x18);
    if (NAN(fVar5)) {
LAB_0c347582:
      fVar5 = fVar13 * fVar5 * 0.01;
      goto LAB_0c347492;
    }
    in_fpscr = uVar1 | (uint)(fVar5 < 0.0) << 0x1f | (uint)(fVar5 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar5) << 0x1d;
    if (-1 < (int)in_fpscr) {
      in_fpscr = uVar1 | (uint)NAN(fVar13) << 0x1c;
      bVar10 = (byte)(in_fpscr >> 0x18);
      if (bVar10 >> 4 == 0) goto LAB_0c347582;
    }
LAB_0c3473b4:
    bVar10 = (byte)(in_fpscr >> 0x18);
    fVar5 = *(float *)(param_1 + 0xd8);
    if (fVar5 == NAN) {
      fVar13 = 0.0;
      uVar9 = 2;
      goto LAB_0c3474a6;
    }
    if (fVar5 == NAN) {
      pfVar8 = &fRam2cd9f530;
      fVar7 = fRam2cd9f530;
      cVar4 = cRam2cd9f534;
      if (cRam2cd9f534 == '\x01') {
        bVar10 = bVar10 & 0xf;
        if (NAN(fRam2cd9f530)) {
LAB_0c3475a4:
          bVar10 = bVar10 & 0xf;
          uVar9 = !NAN(fVar13);
          goto LAB_0c3474a6;
        }
      }
      else {
LAB_0c34759e:
        if ((cVar4 != '\x02') || (bVar10 = bVar10 & 0xf, NAN(fVar13 * fVar7 * 0.01)))
        goto LAB_0c3475a4;
        if (fVar5 != NAN) goto LAB_0c34740a;
        pfVar8 = &fRam2cd9f530;
      }
LAB_0c347780:
      fVar7 = *pfVar8;
      if (*(char *)(pfVar8 + 1) != '\x01') {
        if (*(char *)(pfVar8 + 1) == '\x02') goto LAB_0c34754e;
        fVar7 = NAN;
      }
    }
    else {
      if (fVar5 == NAN) {
        fVar7 = 0.0;
        bVar10 = bVar10 & 0xf;
        if (NAN(fVar13 * 0.0 * 0.01)) goto LAB_0c3475a4;
LAB_0c34754e:
        uVar9 = 2;
        fVar13 = fVar13 * fVar7 * 0.01;
        goto LAB_0c3474a6;
      }
      bVar10 = bVar10 & 0xf;
      if (NAN(fVar5)) {
        fVar7 = fRam2cd9f538;
        cVar4 = cRam2cd9f53c;
        if (cRam2cd9f53c != '\x01') goto LAB_0c34759e;
      }
      else {
        fVar7 = (float)(((uint)fVar5 & 0xbfffffff) + 0x20000000);
        if ((int)fVar5 << 1 < 0) {
          fVar7 = fVar13 * fVar7 * 0.01;
        }
      }
      if (NAN(fVar7)) goto LAB_0c3475a4;
LAB_0c34740a:
      if (NAN(fVar5)) {
        pfVar8 = &fRam2cd9f538;
        goto LAB_0c347780;
      }
      fVar7 = (float)(((uint)fVar5 & 0xbfffffff) + 0x20000000);
      if ((int)fVar5 << 1 < 0) goto LAB_0c34754e;
    }
    cVar4 = *(char *)(param_1 + 0x224);
    uVar9 = 2;
    fVar13 = fVar7;
  }
  if ((cVar4 != '\x03') && (cVar4 != '\0')) {
    fVar5 = *(float *)(param_1 + 0x220);
    if (cVar4 == '\x01') {
      if ((NAN(fVar5)) ||
         (-1 < (char)(bVar10 & 0xf | (byte)(((uint)(fVar5 < 0.0) << 0x1f) >> 0x18) |
                      (byte)(((uint)(fVar5 == 0.0) << 0x1e) >> 0x18) |
                     (byte)(((uint)(0.0 <= fVar5) << 0x1d) >> 0x18)))) goto LAB_0c3474c6;
    }
    else if (((cVar4 != '\x02') || (NAN(fVar5))) ||
            ((-1 < (char)(bVar10 & 0xf | (byte)(((uint)(fVar5 < 0.0) << 0x1f) >> 0x18) |
                          (byte)(((uint)(fVar5 == 0.0) << 0x1e) >> 0x18) |
                         (byte)(((uint)(0.0 <= fVar5) << 0x1d) >> 0x18)) && (!NAN(fVar12))))) {
LAB_0c3474c6:
      FUN_0c33cc70(param_1,0);
      uVar6 = 1;
      goto LAB_0c3474d8;
    }
  }
  fVar5 = *(float *)(param_1 + 0xdc);
  if (fVar5 == NAN) {
    uVar6 = 2;
    goto LAB_0c3474d8;
  }
  if (fVar5 == NAN) {
    pfVar8 = &fRam2cd9f530;
    fVar7 = fRam2cd9f530;
    cVar4 = cRam2cd9f534;
    if (cRam2cd9f534 == '\x01') {
      if (!NAN(fRam2cd9f530)) goto LAB_0c3477ba;
    }
    else {
LAB_0c34766a:
      if ((cVar4 == '\x02') && (!NAN(fVar12 * fVar7 * 0.01))) {
        if (fVar5 != NAN) goto LAB_0c347636;
        pfVar8 = &fRam2cd9f530;
LAB_0c3477ba:
        if ((*(char *)(pfVar8 + 1) == '\x01') || (*(char *)(pfVar8 + 1) != '\x02'))
        goto LAB_0c347658;
        goto LAB_0c347470;
      }
    }
  }
  else if (fVar5 == NAN) {
    if (!NAN(fVar12 * 0.0 * 0.01)) {
LAB_0c347470:
      uVar6 = 2;
      goto LAB_0c3474d8;
    }
  }
  else {
    if (NAN(fVar5)) {
      fVar7 = fRam2cd9f538;
      cVar4 = cRam2cd9f53c;
      if (cRam2cd9f53c != '\x01') goto LAB_0c34766a;
    }
    else {
      fVar7 = (float)(((uint)fVar5 & 0xbfffffff) + 0x20000000);
      if ((int)fVar5 << 1 < 0) {
        fVar7 = fVar12 * fVar7 * 0.01;
      }
    }
    if (!NAN(fVar7)) {
LAB_0c347636:
      if (NAN(fVar5)) {
        pfVar8 = &fRam2cd9f538;
        goto LAB_0c3477ba;
      }
      if ((int)fVar5 << 1 < 0) goto LAB_0c347470;
LAB_0c347658:
      uVar6 = 2;
      goto LAB_0c3474d8;
    }
  }
  uVar6 = !NAN(fVar12);
LAB_0c3474d8:
  iVar3 = FUN_0c341ffc(fVar13,param_1,param_2,uVar9,uVar6,1,0,*(undefined4 *)(param_1 + 0x214),
                       apuStack_68,param_3,0,iRam20101c1c);
  if (iVar3 != 0) {
    FUN_0c33d338(param_1,*(byte *)(param_1 + 300) & 3);
    uVar11 = FUN_0c33bda0(*(undefined4 *)(param_1 + 0x214));
    uVar11 = FUN_0ca9d35c(uVar11);
    FUN_0c341ac0(uVar11,fVar12,0,0,param_1);
  }
  ppuStack_6c = apuStack_68;
  puStack_74 = &uStack_70;
  uStack_70 = param_3;
  FUN_0c3478a0(param_1,4,&puStack_74);
  return;
}


