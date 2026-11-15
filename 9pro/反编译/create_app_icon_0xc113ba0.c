// create_app_icon @ 0xc113ba0  (thumb)

void create_app_icon(undefined4 param_1)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined2 uStack_11c;
  undefined4 uStack_118;
  
  cVar3 = cRam200bc287;
  switch(param_1) {
  case 0:
    if ((cRam200bc286 == '\0') && ((cRam200bc1f8 == '\x01' || (cRam200bc1f8 == '\a')))) {
      cRam200bc286 = '\x01';
      uRam200bc24a = 0;
      uRam200bc274 = 0;
      FUN_0c10f3ac();
      FUN_0c113b40();
    }
    break;
  case 1:
    if (cRam200bc287 != '\0') {
      return;
    }
    cRam200bc287 = '\x01';
    func_0x0c1165ac(0x200bc1fa,0x200bc1fc);
    uVar8 = 0x200bc1fa;
    if ((cRam200bc1f8 == '\x02') || (cRam200bc1f8 == '\b')) {
      if (bRam200bc1fa < 2) {
code_r0x0c113c2e:
        func_0x0c116ab0(0x200bc258);
        if ((bRam200bc1fa < 2) || ((uint)(byte)uRam200bc24a == bRam200bc1fa - 1)) {
          cRam200bc254 = '\0';
          FUN_0c10ef84(1,4);
        }
        else {
          func_0x0c116838(0x200bc258,0x514,1000);
        }
      }
      else {
        uVar6 = bRam200bc1fa - 1;
        if (((byte)uRam200bc24a == uVar6) || (uVar6 == uRam200bc24a._1_1_)) goto code_r0x0c113c2e;
      }
      if ((cRam200bc254 != '\0') && (cRam200bc26e != '\0')) {
        func_0x0c116ab0(0x200bc258);
        cRam200bc254 = '\0';
        FUN_0c10ef84(1,4);
      }
    }
    else if (bRam200bc1fa < 2) {
      cRam200bc254 = cVar3;
    }
    if ((cRam200bc1f8 == '\t') && (sRam200bc4fe == 0xf1)) {
      func_0x0c116ab0(0x200bc258);
      bRam200bc1fa = 3;
      func_0x0c45cac4(0x200bc1fa,0x200bc514);
      bVar2 = bRam200bc1fa;
      iVar7 = 0x200bc1f8;
      uVar6 = 0;
      for (bVar5 = 0; bVar5 < bVar2; bVar5 = bVar5 + 1) {
        if ((*(char *)(iVar7 + 800) != '\x01') && (*(char *)(iVar7 + 0x31e) == '\0')) {
          sVar1 = *(short *)(iVar7 + 0x31c);
          if (sVar1 != 0x410) {
            uVar8 = uVar6 + 1;
            uVar6 = uVar6 * 2 + 0x200bc1f8;
          }
          if (sVar1 != 0x410) {
            *(short *)(uVar6 + 0x30a) = sVar1;
            uVar6 = uVar8 & 0xff;
          }
        }
        iVar7 = iVar7 + 0x1a;
      }
      sRam200bc4fe = 0xf2;
      func_0x0c4764b0();
    }
    break;
  case 2:
    uRam200bc24a = CONCAT11(uRam200bc24a._1_1_,(byte)uRam200bc24a + '\x01');
    if ((cRam200bc1f8 == '\x02') || (cRam200bc1f8 == '\b')) {
      func_0x0c116ab0(0x200bc258);
      if (cRam200bc4fc == '\x01') {
        return;
      }
      func_0x0c116838(0x200bc258,0x514,2000);
    }
    if (cRam200bc287 != '\0') {
      if ((cRam200bc1f8 == '\x02') || (cRam200bc1f8 == '\b')) {
        if ((uint)(byte)uRam200bc24a == bRam200bc1fa - 1) {
          func_0x0c116ab0(0x200bc258);
          cRam200bc254 = '\0';
          FUN_0c10ef84(1,4);
        }
      }
      else if (((cRam200bc1f8 == '\x01') || (cRam200bc1f8 == '\a')) &&
              ((uint)(byte)uRam200bc24a == bRam200bc1fa - 1)) {
        cRam200bc254 = '\0';
      }
    }
    break;
  case 3:
    if (cRam200bc1f8 == '\n') {
      return;
    }
    if (bRam200bc1f5 < 3) {
      func_0x0c47628c(0xc0);
    }
    goto code_r0x0c113d96;
  case 5:
    if (cRam200bc1f8 != '\n') {
      if (cRam200bc1f8 == '\x04') {
        func_0x0c116ab0(0x200bc258);
        uStack_11f = uRam200bc283;
        uStack_11e = 0;
        uStack_11c = 0;
        uStack_118 = 0;
        uRam200bc590 = 0;
        uRam200bc594 = 0;
        uStack_120 = uRam200bc4fa;
        page_add(0x11,&uStack_120);
      }
      cRam200bc1f9 = cRam200bc1f8;
      cRam200bc1f8 = 3;
      func_0x0c4762c4(1);
      return;
    }
    uStack_120 = 0xc4;
    if (cRam200bc1f9 == '\x04') {
      uStack_11f = uRam200bc283;
      uVar4 = 0x11;
      uStack_11e = 0;
      uStack_11c = 0;
      uStack_118 = 0;
      uRam200bc590 = 0;
      uRam200bc594 = 0;
      uStack_120 = uRam200bc4fa;
code_r0x0c113dce:
      page_add(uVar4,&uStack_120);
    }
    else if (cRam200bc1f9 == '\x02') {
      func_0x0c116bd8(5);
    }
    else if (cRam200bc1f9 == '\t') {
      uVar4 = 0x18;
      goto code_r0x0c113dce;
    }
    cRam200bc1f8 = '\0';
    break;
  case 7:
    if (cRam200bc1f8 != '\n') {
      return;
    }
    cRam200bc1f8 = cRam200bc1f9;
    if (cRam200bc1f9 == '\x04') {
      uStack_11f = uRam200bc283;
      uRam200bc590 = 0;
      uRam200bc594 = 0;
      uStack_11e = 0;
      uStack_11c = 0;
      uStack_118 = 0;
      uStack_120 = uRam200bc4fa;
      page_add(0x11,&uStack_120);
      return;
    }
code_r0x0c113d96:
    FUN_0c1118c0();
  }
  return;
}


