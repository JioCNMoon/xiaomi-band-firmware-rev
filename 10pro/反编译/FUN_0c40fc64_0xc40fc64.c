// FUN_0c40fc64 @ 0xc40fc64  (thumb)

void FUN_0c40fc64(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  float fStack_30;
  ushort uStack_2c;
  ushort uStack_2a;
  
  pcVar5 = *(char **)(param_1 + 0x18);
  if (pcVar5 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb8d060,0x2cb8ce58,0x2cd1b4b8);
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0x2cdc30b0) {
    iVar2 = FUN_0c3ff4a4();
    if (iVar2 == 0) {
      uStack_40 = FUN_0c67e7f8(*(undefined4 *)pcVar5,*(undefined4 *)(pcVar5 + 4),1000000,0);
      iVar2 = FUN_0c134990(&uStack_40);
      if (uRam200cee10 <= *(uint *)(pcVar5 + 8)) {
        fVar7 = *(float *)(pcVar5 + 0x10);
        fVar8 = (float)uRam200ceda8;
        if (((fVar8 == fVar7 || fVar8 < fVar7 != (NAN(fVar8) || NAN(fVar7))) &&
            (uRam200ceee0 <= *(ushort *)(pcVar5 + 0x14))) &&
           (uRam200cee78 <= *(ushort *)(pcVar5 + 0x16))) {
          iVar2 = *(int *)(iVar2 + 4) / 0x1e + *(int *)(iVar2 + 8) * 2;
          *(short *)((iVar2 + 0x38) * 2 + 0x200ceda4) =
               *(short *)((iVar2 + 0x38) * 2 + 0x200ceda4) +
               ((short)*(uint *)(pcVar5 + 8) - (short)uRam200cee10);
          uRam200cee10 = *(uint *)(pcVar5 + 8);
          fVar7 = (float)*(ushort *)((iVar2 + 4) * 2 + 0x200ceda4) +
                  (*(float *)(pcVar5 + 0x10) - fVar8);
          *(ushort *)((iVar2 + 4) * 2 + 0x200ceda4) = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
          uRam200ceda8 = (uint)(0.0 < *(float *)(pcVar5 + 0x10)) * (int)*(float *)(pcVar5 + 0x10);
          *(short *)((iVar2 + 0xa0) * 2 + 0x200ceda4) =
               (*(short *)(pcVar5 + 0x14) - (short)uRam200ceee0) +
               *(short *)((iVar2 + 0xa0) * 2 + 0x200ceda4);
          uRam200ceee0 = (uint)*(ushort *)(pcVar5 + 0x14);
          iVar2 = iVar2 / 2 + 0x6c;
          *(short *)(iVar2 * 2 + 0x200ceda4) =
               (*(short *)(pcVar5 + 0x16) - (short)uRam200cee78) +
               *(short *)(iVar2 * 2 + 0x200ceda4);
          uRam200cee78 = (uint)*(ushort *)(pcVar5 + 0x16);
          goto LAB_0c40ff02;
        }
      }
      iVar2 = FUN_0c3ff4a4();
      if (iVar2 == 0) {
        FUN_0c40f6a8();
      }
      else {
        uRam2010daf0 = FUN_0c131664(0);
        FUN_0c40f48c();
      }
    }
    else {
      FUN_0c40f48c();
    }
LAB_0c40ff02:
    uVar9 = FUN_0c131664(0);
    if (cRam2010dcd8 == '\0') goto LAB_0c40fcce;
  }
  else if (iVar2 == 0x2cd464bc) {
    if (pcVar5[8] != '\x04') {
      return;
    }
    iVar2 = 0x200cedac;
    do {
      *(undefined4 *)(iVar2 + -4) = 0;
      iVar3 = iVar2 + 0x68;
      func_0x0c4c9520(iVar2,0,0x60);
      uVar9 = CONCAT44(uRam2010daf0._4_4_,(undefined4)uRam2010daf0);
      iVar2 = iVar3;
    } while (iVar3 != 0x200cef4c);
  }
  else {
    if (iVar2 == 0x2cd4648c) {
      iVar2 = FUN_0c9dcf28();
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cb8d078,0x2cb8ce58,0x2cd1b4b8);
        FUN_0c415214(param_1,param_2,0x2010dadc);
        return;
      }
      iVar2 = FUN_0c9aeddc();
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cb8d094,0x2cb8ce58,0x2cd1b4b8);
        return;
      }
      func_0x0c4c8980(&uStack_40,0,0x20);
      uVar1 = *(uint *)(param_1 + 0x1c);
      if (0x1f < uVar1) {
        uVar1 = 0x20;
      }
      func_0x0c4c8db0(&uStack_40,*(undefined4 *)(param_1 + 0x18),uVar1);
      iVar2 = FUN_0c3ff4a4();
      if (iVar2 == 0) {
        uRam200cee10 = uStack_34;
        if (fStack_30 < 0.0 == NAN(fStack_30)) {
          uRam200ceda8 = (uint)(0.0 < fStack_30 + 0.5) * (int)(fStack_30 + 0.5);
        }
        uRam200ceee0 = (uint)uStack_2c;
        uRam200cee78 = (uint)uStack_2a;
        FUN_0c130d20(6,0x2cb8d0c4,0x2cb8d0b4,0x2cd1b4b8,uStack_34,uRam200ceda8,uRam200ceee0,
                     uRam200cee78);
      }
      uStack_40._0_4_ = (uint)uStack_40 & 0xff;
      if (((uint)uStack_40 == 2) || ((uint)uStack_40 == 0x11)) {
        on_destroy();
        return;
      }
      if ((uint)uStack_40 != 1) {
        return;
      }
      if (cRam2010dadc == '\0') {
        return;
      }
      FUN_0c414a54((undefined1)uStack_38,uStack_38._1_1_);
      return;
    }
    if (iVar2 == 0x2cd46464) {
      uVar1 = *(uint *)(param_1 + 0x1c);
      if (0xb < uVar1) {
        uVar1 = 0xc;
      }
      uStack_40._0_4_ = 0;
      uStack_40._4_4_ = 0;
      uStack_38 = 0;
      func_0x0c4c8db0(&uStack_40,pcVar5,uVar1);
      if ((char)uStack_40 != '\v') {
        return;
      }
      FUN_0c130d20(6,0x2cb8d108,0x2cb8ce58,0x2cd1b4b8);
      iVar2 = FUN_0c3ff4a4();
      if (iVar2 != 0) goto LAB_0c40ff4c;
LAB_0c40feda:
      FUN_0c40f6a8();
    }
    else {
      if (((iVar2 != 0x2cdc3088) || (*pcVar5 != '\x01')) ||
         (-1 < (int)((uint)(byte)pcVar5[4] << 0x1e))) {
        return;
      }
      uStack_40 = FUN_0c131664(0);
      iVar2 = FUN_0c134990(&uStack_40);
      iVar3 = *(int *)(iVar2 + 0xc);
      iVar6 = *(int *)(iVar2 + 0x10);
      iVar4 = *(int *)(iVar2 + 0x14);
      iVar2 = FUN_0c134990(0x2010daf0);
      if (((*(int *)(iVar2 + 0xc) == iVar3) && (*(int *)(iVar2 + 0x14) == iVar4)) &&
         (*(int *)(iVar2 + 0x10) == iVar6)) {
        return;
      }
      iVar2 = 0x200cedac;
      do {
        *(undefined4 *)(iVar2 + -4) = 0;
        iVar3 = iVar2 + 0x68;
        func_0x0c4c9520(iVar2,0,0x60);
        iVar2 = iVar3;
      } while (iVar3 != 0x200cef4c);
      iVar2 = FUN_0c3ff4a4();
      if (iVar2 == 0) goto LAB_0c40feda;
LAB_0c40ff4c:
      uRam2010daf0 = FUN_0c131664(0);
      FUN_0c40f48c();
    }
    iVar2 = FUN_0c3ff4a4();
    uVar9 = uRam2010daf0;
    if (iVar2 != 0) {
      FUN_0c40f48c();
      uVar9 = uRam2010daf0;
    }
  }
  uRam2010daf0 = uVar9;
  FUN_0c981584(0x130001,2,1);
  uVar9 = uRam2010daf0;
LAB_0c40fcce:
  uRam2010daf0 = uVar9;
  FUN_0c40f5b0();
  return;
}


