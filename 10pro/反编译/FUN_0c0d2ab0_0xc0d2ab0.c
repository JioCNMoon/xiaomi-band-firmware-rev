// FUN_0c0d2ab0 @ 0xc0d2ab0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d2afe */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c0d2ab0(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 in_fpscr;
  byte bVar8;
  undefined8 uVar9;
  undefined4 in_s4;
  undefined4 in_s5;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar12 = CONCAT44(in_s5,in_s4);
  bVar8 = (byte)((uint)in_fpscr >> 0x18);
  fStack_64 = 0.0;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  if (*(char *)(iRam200ec278 + 0x618) == '\0') goto LAB_0c0d2ae2;
  uVar9 = *(undefined8 *)(iRam200ec278 + 0xf8);
  uVar4 = (undefined4)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x100) >> 0x20);
  iVar1 = FUN_0c0d8bb0((int)*(undefined8 *)(iRam200ec278 + 0x100),uVar4,(int)uVar9,&uStack_68,
                       &fStack_6c);
  iVar3 = iRam200ec278;
  if (iVar1 != 0) {
    uVar4 = 0x224;
LAB_0c0d2b0a:
    connected(2,iVar1,uVar4);
    return iVar1;
  }
  puVar7 = (undefined8 *)(iRam200ec278 + 0x598);
  iVar1 = FUN_0c0d8538((int)*puVar7,&uStack_68,&fStack_6c,1);
  uVar6 = uStack_68;
  if (iVar1 != 0) {
    uVar4 = 0x226;
    goto LAB_0c0d2b0a;
  }
  fVar11 = (float)*(undefined8 *)(iVar3 + 0x5a0);
  uVar2 = FUN_0c0d98be(fVar11,uVar4,(int)*(undefined8 *)(iVar3 + 0x5a8),
                       (int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(iVar3 + 0x5b0),
                       *(undefined4 *)(iVar3 + 0x5c4),uStack_68,fStack_6c);
  FUN_0c0d2a18(uVar6,*(undefined4 *)puVar7,*(undefined4 *)(iVar3 + 0x59c),
               *(undefined4 *)(iVar3 + 0x5a0),*(undefined4 *)(iVar3 + 0x5a4));
  fVar10 = *(float *)(iRam200ec278 + 0x58);
  if ((char)(bVar8 & 0xf | (byte)(((uint)(fVar10 < 0.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar10 == 0.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.0 <= fVar10) << 0x1d) >> 0x18)) < '\0') goto LAB_0c0d2ae2;
  if ((((*(short *)(iRam200ec278 + 0x6c) == 0x101) && (*(char *)(iRam200ec278 + 0x6e) == '\x01')) &&
      (uVar2 == 3)) &&
     (fVar10 = *(float *)(iRam200ec278 + 0x5c4) - 10.0,
     (char)(bVar8 & 0xf | (byte)(((uint)(fVar10 < fStack_6c) << 0x1f) >> 0x18) |
            (byte)(((uint)(fVar10 == fStack_6c) << 0x1e) >> 0x18) |
           (byte)(((uint)(fStack_6c <= fVar10) << 0x1d) >> 0x18)) < '\0')) {
    uStack_60 = *(undefined4 *)(iRam200ec278 + 0x598);
    uStack_5c = *(undefined4 *)(iRam200ec278 + 0x59c);
    uStack_58 = *(undefined4 *)(iRam200ec278 + 0x5a0);
    uStack_54 = *(undefined4 *)(iRam200ec278 + 0x5a4);
    uStack_50 = *(undefined4 *)(iRam200ec278 + 0x5a8);
    uStack_4c = *(undefined4 *)(iRam200ec278 + 0x5ac);
    uStack_48 = *(undefined4 *)(iRam200ec278 + 0x5b0);
    uStack_44 = *(undefined4 *)(iRam200ec278 + 0x5b4);
    uStack_40 = *(undefined4 *)(iRam200ec278 + 0x5b8);
    uStack_3c = *(undefined4 *)(iRam200ec278 + 0x5bc);
    uStack_38 = *(undefined4 *)(iRam200ec278 + 0x5c0);
    uStack_34 = *(undefined4 *)(iRam200ec278 + 0x5c4);
    implemented(uStack_68,uStack_60,uStack_5c,uStack_58,uStack_54);
    uVar2 = 1;
  }
  if (((*(short *)(iRam200ec278 + 0x6c) == 0x303) && (*(char *)(iRam200ec278 + 0x6e) == '\x03')) &&
     ((uVar2 == 1 &&
      (fVar10 = *(float *)(iRam200ec278 + 0x5c4) + 10.0,
      fVar10 != fStack_6c && fVar10 < fStack_6c == (NAN(fVar10) || NAN(fStack_6c)))))) {
    uStack_60 = *(undefined4 *)(iRam200ec278 + 0x598);
    uStack_5c = *(undefined4 *)(iRam200ec278 + 0x59c);
    uStack_58 = *(undefined4 *)(iRam200ec278 + 0x5a0);
    uStack_54 = *(undefined4 *)(iRam200ec278 + 0x5a4);
    uStack_50 = *(undefined4 *)(iRam200ec278 + 0x5a8);
    uStack_4c = *(undefined4 *)(iRam200ec278 + 0x5ac);
    uStack_48 = *(undefined4 *)(iRam200ec278 + 0x5b0);
    uStack_44 = *(undefined4 *)(iRam200ec278 + 0x5b4);
    uStack_40 = *(undefined4 *)(iRam200ec278 + 0x5b8);
    uStack_3c = *(undefined4 *)(iRam200ec278 + 0x5bc);
    uStack_38 = *(undefined4 *)(iRam200ec278 + 0x5c0);
    uStack_34 = *(undefined4 *)(iRam200ec278 + 0x5c4);
    implemented(uStack_68,uStack_60,uStack_5c,uStack_58,uStack_54);
    uVar2 = 3;
  }
  uVar5 = (uint)*(byte *)(iRam200ec278 + 0x6c);
  if (uVar2 == uVar5) {
    FUN_0c36f174(fVar11 - *(float *)(iRam200ec278 + 0x40));
LAB_0c0d2ce8:
    uVar12 = FUN_0c67ddfc(fVar11);
  }
  else {
    if ((uVar2 == uVar5 + 1) || (uVar5 == uVar2 + 3)) {
      fVar10 = (float)*(undefined8 *)(iRam200ec278 + 0x18);
      FUN_0c0d2a18(fVar10,*(undefined4 *)(iRam200ec278 + 0x598),
                   *(undefined4 *)(iRam200ec278 + 0x59c),*(undefined4 *)(iRam200ec278 + 0x5a0),
                   *(undefined4 *)(iRam200ec278 + 0x5a4));
LAB_0c0d2da4:
      fVar11 = fVar11 + fVar10;
      goto LAB_0c0d2ce8;
    }
    if ((uVar5 == uVar2 + 1) || (uVar2 == uVar5 + 3)) {
      FUN_0c0d2a18(uStack_68,*(undefined4 *)(iRam200ec278 + 0x598),
                   *(undefined4 *)(iRam200ec278 + 0x59c),*(undefined4 *)(iRam200ec278 + 0x5a0),
                   *(undefined4 *)(iRam200ec278 + 0x5a4));
      fVar10 = *(float *)(iRam200ec278 + 0x40);
      goto LAB_0c0d2da4;
    }
  }
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar4 = (undefined4)uVar12;
  *param_1 = uVar12;
  iVar3 = FUN_0c67e390(uVar4,uVar6,0xa0000000,0x3eb0c6f7);
  if (iVar3 == 0) {
    uVar12 = _fusion_async_cb(uVar4,uVar6,0,0x40080000);
    iVar3 = FUN_0c67e390((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),in_s4,in_s5);
    if (iVar3 == 0) {
      uVar12 = _fusion_async_cb(in_s4,in_s5,0,0x40080000);
      iVar3 = FUN_0c67e390((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar6);
      if (((iVar3 == 0) && (fStack_64 == 20.0 || fStack_64 < 20.0 != NAN(fStack_64))) &&
         (*(char *)(iRam200ec278 + 0x8c) != '\x02')) {
        return 0;
      }
    }
  }
LAB_0c0d2ae2:
  *(undefined4 *)param_1 = in_s4;
  *(undefined4 *)((int)param_1 + 4) = in_s5;
  return 0;
}


