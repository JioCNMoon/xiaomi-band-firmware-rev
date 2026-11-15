// FUN_0c40fc44 @ 0xc40fc44  (FUN_0c3a2658)

void FUN_0c40fc44(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r6;
  int iVar5;
  char *pcVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  uint uStack_50;
  float fStack_4c;
  ushort uStack_48;
  ushort uStack_46;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(*(int *)(*(int *)(unaff_r6 + 8) + 0xc) + 8);
  uStack_38 = *(undefined4 *)(iVar5 + 8);
  uStack_34 = *(undefined4 *)(iVar5 + 0xc);
  uStack_30 = *(undefined4 *)(iVar5 + 0x10);
  uStack_2c = *(undefined4 *)(iVar5 + 0x14);
  uVar1 = param_2 >> 0x10;
  pcVar6 = *(char **)(uVar1 + 0x18);
  if (pcVar6 == (char *)0x0) {
    func_0x0c130d20(3,0x2cb8d060,0x2cb8ce58,0x2cd1b4b8);
    return;
  }
  iVar5 = *(int *)(uVar1 + 4);
  if (iVar5 == 0x2cdc30b0) {
    iVar5 = func_0x0c3ff4a4();
    if (iVar5 == 0) {
      uStack_5c = func_0x0c67e7f8(*(undefined4 *)pcVar6,*(undefined4 *)(pcVar6 + 4),1000000,0);
      iVar5 = func_0x0c134990(&uStack_5c);
      if (uRam200cee10 <= *(uint *)(pcVar6 + 8)) {
        fVar8 = *(float *)(pcVar6 + 0x10);
        fVar9 = (float)uRam200ceda8;
        if (((fVar9 == fVar8 || fVar9 < fVar8 != (NAN(fVar9) || NAN(fVar8))) &&
            (uRam200ceee0 <= *(ushort *)(pcVar6 + 0x14))) &&
           (uRam200cee78 <= *(ushort *)(pcVar6 + 0x16))) {
          iVar5 = *(int *)(iVar5 + 4) / 0x1e + *(int *)(iVar5 + 8) * 2;
          *(short *)((iVar5 + 0x38) * 2 + 0x200ceda4) =
               *(short *)((iVar5 + 0x38) * 2 + 0x200ceda4) +
               ((short)*(uint *)(pcVar6 + 8) - (short)uRam200cee10);
          uRam200cee10 = *(uint *)(pcVar6 + 8);
          fVar8 = (float)*(ushort *)((iVar5 + 4) * 2 + 0x200ceda4) +
                  (*(float *)(pcVar6 + 0x10) - fVar9);
          *(ushort *)((iVar5 + 4) * 2 + 0x200ceda4) = (ushort)(0.0 < fVar8) * (short)(int)fVar8;
          uRam200ceda8 = (uint)(0.0 < *(float *)(pcVar6 + 0x10)) * (int)*(float *)(pcVar6 + 0x10);
          *(short *)((iVar5 + 0xa0) * 2 + 0x200ceda4) =
               (*(short *)(pcVar6 + 0x14) - (short)uRam200ceee0) +
               *(short *)((iVar5 + 0xa0) * 2 + 0x200ceda4);
          uRam200ceee0 = (uint)*(ushort *)(pcVar6 + 0x14);
          iVar5 = iVar5 / 2 + 0x6c;
          *(short *)(iVar5 * 2 + 0x200ceda4) =
               (*(short *)(pcVar6 + 0x16) - (short)uRam200cee78) +
               *(short *)(iVar5 * 2 + 0x200ceda4);
          uRam200cee78 = (uint)*(ushort *)(pcVar6 + 0x16);
          goto LAB_0c40ff02;
        }
      }
      iVar5 = func_0x0c3ff4a4();
      if (iVar5 == 0) {
        func_0x0c40f6a8();
      }
      else {
        uRam2010daf0 = func_0x0c131664(0);
        func_0x0c40f48c();
      }
    }
    else {
      func_0x0c40f48c();
    }
LAB_0c40ff02:
    uVar10 = func_0x0c131664(0);
    if (cRam2010dcd8 == '\0') goto LAB_0c40fcce;
  }
  else if (iVar5 == 0x2cd464bc) {
    if (pcVar6[8] != '\x04') {
      return;
    }
    iVar5 = 0x200cedac;
    do {
      *(undefined4 *)(iVar5 + -4) = 0;
      iVar3 = iVar5 + 0x68;
      func_0x0c4c9520(iVar5,0,0x60);
      uVar10 = CONCAT44(uRam2010daf0._4_4_,(undefined4)uRam2010daf0);
      iVar5 = iVar3;
    } while (iVar3 != 0x200cef4c);
  }
  else {
    if (iVar5 == 0x2cd4648c) {
      iVar5 = func_0x0c9dcf28();
      if (iVar5 != 0) {
        func_0x0c130d20(6,0x2cb8d078,0x2cb8ce58,0x2cd1b4b8);
        func_0x0c415214(uVar1,param_2,0x2010dadc);
        return;
      }
      iVar5 = func_0x0c9aeddc();
      if (iVar5 != 0) {
        func_0x0c130d20(6,0x2cb8d094,0x2cb8ce58,0x2cd1b4b8);
        return;
      }
      func_0x0c4c8980(&uStack_5c,0,0x20);
      uVar2 = *(uint *)(uVar1 + 0x1c);
      if (0x1f < uVar2) {
        uVar2 = 0x20;
      }
      func_0x0c4c8db0(&uStack_5c,*(undefined4 *)(uVar1 + 0x18),uVar2);
      iVar5 = func_0x0c3ff4a4();
      if (iVar5 == 0) {
        uRam200cee10 = uStack_50;
        if (fStack_4c < 0.0 == NAN(fStack_4c)) {
          uRam200ceda8 = (uint)(0.0 < fStack_4c + 0.5) * (int)(fStack_4c + 0.5);
        }
        uRam200ceee0 = (uint)uStack_48;
        uRam200cee78 = (uint)uStack_46;
        func_0x0c130d20(6,0x2cb8d0c4,0x2cb8d0b4,0x2cd1b4b8,uStack_50,uRam200ceda8,uRam200ceee0,
                        uRam200cee78);
      }
      uStack_5c._0_4_ = (uint)uStack_5c & 0xff;
      if (((uint)uStack_5c == 2) || ((uint)uStack_5c == 0x11)) {
        func_0x0c41393c();
        return;
      }
      if ((uint)uStack_5c != 1) {
        return;
      }
      if (cRam2010dadc == '\0') {
        return;
      }
      func_0x0c414a54((undefined1)uStack_54,uStack_54._1_1_);
      return;
    }
    if (iVar5 == 0x2cd46464) {
      uVar1 = *(uint *)(uVar1 + 0x1c);
      if (0xb < uVar1) {
        uVar1 = 0xc;
      }
      uStack_5c._0_4_ = 0;
      uStack_5c._4_4_ = 0;
      uStack_54 = 0;
      func_0x0c4c8db0(&uStack_5c,pcVar6,uVar1);
      if ((char)uStack_5c != '\v') {
        return;
      }
      func_0x0c130d20(6,0x2cb8d108,0x2cb8ce58,0x2cd1b4b8);
      iVar5 = func_0x0c3ff4a4();
      if (iVar5 != 0) goto LAB_0c40ff4c;
LAB_0c40feda:
      func_0x0c40f6a8();
    }
    else {
      if (((iVar5 != 0x2cdc3088) || (*pcVar6 != '\x01')) ||
         (-1 < (int)((uint)(byte)pcVar6[4] << 0x1e))) {
        return;
      }
      uStack_5c = func_0x0c131664(0);
      iVar5 = func_0x0c134990(&uStack_5c);
      iVar3 = *(int *)(iVar5 + 0xc);
      iVar7 = *(int *)(iVar5 + 0x10);
      iVar4 = *(int *)(iVar5 + 0x14);
      iVar5 = func_0x0c134990(0x2010daf0);
      if (((*(int *)(iVar5 + 0xc) == iVar3) && (*(int *)(iVar5 + 0x14) == iVar4)) &&
         (*(int *)(iVar5 + 0x10) == iVar7)) {
        return;
      }
      iVar5 = 0x200cedac;
      do {
        *(undefined4 *)(iVar5 + -4) = 0;
        iVar3 = iVar5 + 0x68;
        func_0x0c4c9520(iVar5,0,0x60);
        iVar5 = iVar3;
      } while (iVar3 != 0x200cef4c);
      iVar5 = func_0x0c3ff4a4();
      if (iVar5 == 0) goto LAB_0c40feda;
LAB_0c40ff4c:
      uRam2010daf0 = func_0x0c131664(0);
      func_0x0c40f48c();
    }
    iVar5 = func_0x0c3ff4a4();
    uVar10 = uRam2010daf0;
    if (iVar5 != 0) {
      func_0x0c40f48c();
      uVar10 = uRam2010daf0;
    }
  }
  uRam2010daf0 = uVar10;
  func_0x0c981584(0x130001,2,1);
  uVar10 = uRam2010daf0;
LAB_0c40fcce:
  uRam2010daf0 = uVar10;
  FUN_unresolved();
  return;
}


