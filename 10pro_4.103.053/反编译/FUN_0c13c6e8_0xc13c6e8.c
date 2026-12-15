// FUN_0c13c6e8 @ 0xc13c6e8  (thumb)

void FUN_0c13c6e8(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_fc [16];
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c0;
  byte bStack_bc;
  undefined2 uStack_bb;
  undefined1 uStack_b9;
  undefined1 uStack_59;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  int iStack_4c;
  byte bStack_48;
  byte bStack_47;
  undefined1 uStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  uint uStack_34;
  undefined4 uStack_28;
  byte bStack_24;
  
  iVar2 = func_0x0c195dac();
  iVar3 = func_0x0c19615c(param_1);
  if (iVar2 != 0x18) {
    if (iVar2 == 0x1b) {
      uVar5 = func_0x0c195c44(param_1);
      FUN_0c14909c(&iStack_dc);
      uStack_cc = uVar5;
      FUN_0c13dd94(iVar3,0,&iStack_dc);
      uStack_ec = func_0x0c195d2c(iVar3,0,0x35);
      if (uStack_ec != 0) {
        bStack_47 = bStack_47 | 0x20;
      }
      uVar6 = func_0x0c195d2c(iVar3,0,0x68);
      uStack_ec = uVar6;
      func_0x0c195d2c(iVar3,0,0x69);
      uStack_e0 = *(undefined4 *)(iVar3 + 0x28);
      uStack_e8 = *(undefined4 *)(iVar3 + 0x20);
      uStack_e4 = *(undefined4 *)(iVar3 + 0x24);
      uStack_ec = *(uint *)(iVar3 + 0x1c);
      FUN_0c172dd4(&uStack_ec,uVar6);
      FUN_0c1491ac(uVar5,&iStack_dc,&uStack_ec);
      return;
    }
    if (iVar2 != 0x1e) {
      return;
    }
    uVar5 = func_0x0c195c44(param_1);
    FUN_0c14343c(iVar3,auStack_fc,&uStack_ec);
    iVar2 = FUN_0c172db8(auStack_fc);
    if ((iVar2 != 0) || (iVar2 = FUN_0c172db8(&uStack_ec), iVar2 != 0)) {
      FUN_0c14909c(&iStack_dc);
      bStack_bc = func_0x0c195d2c(iVar3,0x10000,0x1d);
      if (2 < bStack_bc) {
        uVar8 = func_0x0c195d2c(iVar3,0x10000,0x1c);
        uStack_bb = (undefined2)uVar8;
        uStack_b9 = (undefined1)((uint)uVar8 >> 0x10);
      }
      uVar6 = func_0x0c195d2c(iVar3,0x10000,0x32);
      bStack_48 = (byte)uVar6;
      if (2 < (uVar6 & 0xff)) {
        iStack_4c = func_0x0c195d2c(iVar3,0x10000,0x30,uVar6 & 0xff,uVar6);
        if (iStack_4c < 1) {
          bStack_48 = 0;
        }
        else {
          uVar8 = func_0x0c195d2c(iVar3,0x10000,0x31);
          uStack_50 = (undefined2)uVar8;
          uStack_4e = (undefined1)((uint)uVar8 >> 0x10);
        }
      }
      uVar6 = func_0x0c195d2c(iVar3,0x10000,0x3e);
      bStack_24 = (byte)uVar6;
      if (2 < (uVar6 & 0xff)) {
        uVar6 = func_0x0c195d2c(iVar3,0x10000,0x3c,uVar6 & 0xff,uVar6);
        uStack_34 = uVar6;
        if ((int)uVar6 < 1) {
          bStack_24 = 0;
        }
        else {
          uStack_28 = func_0x0c195d2c(iVar3,0x10000,0x42);
          uVar6 = func_0x0c195d2c(iVar3,0x10000,0x3d,uStack_28,uStack_28);
          uStack_37 = (undefined2)uVar6;
          uStack_35 = (undefined1)(uVar6 >> 0x10);
        }
      }
      uVar7 = func_0x0c196414(iVar3,0x10000);
      if (uVar7 < 0xfd) {
        iVar2 = (int)(short)(ushort)bStack_bc * (int)(short)uVar7;
        uVar7 = (uint)(iVar2 * 0x10000) >> 0x18;
        bStack_bc = (byte)((uint)iVar2 >> 8);
        bStack_48 = bStack_bc;
        bStack_24 = bStack_bc;
      }
      else {
        uVar7 = (uint)(byte)(bStack_bc | bStack_48 | bStack_24);
      }
      if (uVar7 != 0) {
        uVar8 = func_0x0c195d2c(iVar3,0x10000,0xc,uVar7,uVar6);
        uStack_c0 = uVar8;
        iVar2 = FUN_0c172db8(auStack_fc);
        if (iVar2 != 0) {
          uStack_d4 = 0;
          FUN_0c1491ac(uVar5,&iStack_dc,auStack_fc,0,uVar8);
        }
        iVar2 = FUN_0c172db8(&uStack_ec);
        if (iVar2 != 0) {
          uStack_d4 = 1;
          FUN_0c1491ac(uVar5,&iStack_dc,&uStack_ec,1,uVar8);
        }
      }
    }
    iStack_dc = func_0x0c195d2c(iVar3,0,0x30);
    if (iStack_dc == 0) {
      return;
    }
    iStack_dc = func_0x0c195d2c(iVar3,0,0x35);
    if (iStack_dc == 0) {
      return;
    }
    FUN_0c14909c(&iStack_dc);
    bStack_bc = 0;
    uStack_59 = 0;
    uStack_38 = 0;
    bStack_24 = 0;
    uStack_cc = uVar5;
    FUN_0c13dd94(iVar3,0,&iStack_dc);
    uVar6 = func_0x0c195d2c(iVar3,0,0x68);
    uStack_ec = uVar6;
    func_0x0c195d2c(iVar3,0,0x69);
    uStack_e0 = *(undefined4 *)(iVar3 + 0x28);
    uStack_e8 = *(undefined4 *)(iVar3 + 0x20);
    uStack_e4 = *(undefined4 *)(iVar3 + 0x24);
    uStack_ec = *(uint *)(iVar3 + 0x1c);
    FUN_0c172dd4(&uStack_ec,uVar6);
    FUN_0c1491ac(uVar5,&iStack_dc,&uStack_ec);
    return;
  }
  pcVar4 = (char *)func_0x0c195b5c(param_1);
  if (*pcVar4 == '\x02') {
    return;
  }
  iStack_dc = func_0x0c195d2c(iVar3,0,0x2d);
  if (iStack_dc == 0) {
    iVar2 = func_0x0c195d2c(iVar3,0,0xc);
    iStack_dc = iVar2;
    iVar9 = func_0x0c195d2c(iVar3,0,0x68);
    iStack_dc = iVar9;
    func_0x0c195d2c(iVar3,0,0x69);
    uStack_d4 = *(undefined4 *)(iVar3 + 0x24);
    uStack_d0 = *(undefined4 *)(iVar3 + 0x28);
    iStack_dc = *(int *)(iVar3 + 0x1c);
    uStack_d8 = *(undefined4 *)(iVar3 + 0x20);
    FUN_0c172dd4(&iStack_dc,iVar9);
    iVar2 = FUN_0c1731bc(*(undefined4 *)(pcVar4 + 4),&iStack_dc,iVar2);
    if (((((iVar2 != 0) && (uStack_ec = func_0x0c195d2c(iVar3,0,0x1d), 0xfc < (uStack_ec & 0xff)))
         && (uStack_ec = func_0x0c195d2c(iVar3,0,0x5f), 0xfc < (uStack_ec & 0xff))) &&
        ((uStack_ec = func_0x0c195d2c(iVar3,0,0x20), (uStack_ec & 0xff) == 0 ||
         (uStack_ec = func_0x0c195d2c(iVar3,0,0x25), 0xfc < (uStack_ec & 0xff))))) &&
       (((iVar2 = func_0x0c195d2c(iVar3,0,0x26), iVar2 == 0 ||
         (cVar1 = *(char *)(iVar2 + 0x50), cVar1 == '\0')) ||
        ((0xfc < *(byte *)(iVar2 + 3) &&
         ((cVar1 == '\x01' ||
          ((0xfc < *(byte *)(iVar2 + 8) &&
           ((cVar1 == '\x02' ||
            ((0xfc < *(byte *)(iVar2 + 0xd) &&
             ((cVar1 == '\x03' ||
              ((0xfc < *(byte *)(iVar2 + 0x12) &&
               ((cVar1 == '\x04' ||
                ((0xfc < *(byte *)(iVar2 + 0x17) &&
                 ((cVar1 == '\x05' ||
                  ((0xfc < *(byte *)(iVar2 + 0x1c) &&
                   ((cVar1 == '\x06' ||
                    ((0xfc < *(byte *)(iVar2 + 0x21) &&
                     ((cVar1 == '\a' ||
                      ((0xfc < *(byte *)(iVar2 + 0x26) &&
                       ((cVar1 == '\b' ||
                        ((0xfc < *(byte *)(iVar2 + 0x2b) &&
                         ((cVar1 == '\t' ||
                          ((0xfc < *(byte *)(iVar2 + 0x30) &&
                           ((cVar1 == '\n' ||
                            ((0xfc < *(byte *)(iVar2 + 0x35) &&
                             ((cVar1 == '\v' ||
                              ((0xfc < *(byte *)(iVar2 + 0x3a) &&
                               ((cVar1 == '\f' ||
                                ((0xfc < *(byte *)(iVar2 + 0x3f) &&
                                 ((cVar1 == '\r' ||
                                  ((0xfc < *(byte *)(iVar2 + 0x44) &&
                                   ((cVar1 == '\x0e' ||
                                    ((0xfc < *(byte *)(iVar2 + 0x49) &&
                                     ((cVar1 == '\x0f' || (0xfc < *(byte *)(iVar2 + 0x4e))))))))))))
                                 ))))))))))))))))))))))))))))))))))))))))))))))))))))) {
      *pcVar4 = '\0';
      return;
    }
    *pcVar4 = '\x01';
    return;
  }
  *pcVar4 = '\x02';
  return;
}


