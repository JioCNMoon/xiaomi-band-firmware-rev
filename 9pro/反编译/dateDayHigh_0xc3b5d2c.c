// dateDayHigh @ 0xc3b5d2c  (thumb)

void dateDayHigh(int param_1,undefined2 *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined2 *puVar7;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined1 auStack_38 [9];
  byte bStack_2f;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  short sStack_26;
  
  puVar7 = *(undefined2 **)(param_1 + 0xc);
  iVar3 = func_0x0c3c8910();
  if (iVar3 == 2) {
    iVar3 = func_0x0c2ff458(uRam200acccc,auStack_38,0x20);
    if (iVar3 != 0x20) goto LAB_0c3b5dec;
    func_0x0c3b2ba4(0);
    func_0x0c3ce6b8(0x2c74b11d,0);
    if ((bRam200cde9f == 0) && (cRam200c9ab5 != '\0')) {
      if ((bStack_2f & 0x80) == 0) {
        if ((bStack_2f & 3) == 0) {
          if ((bRam200d6a64 == 0) || (-1 < (int)((uint)bStack_2f << 0x1d))) goto LAB_0c3b5dec;
          bRam200d6a64 = bStack_2f & 3;
          if (bRam200d6a65 == 0) {
            dateDayLow(0x2c6be56b);
          }
          uVar4 = (uint)bRam200d6a65;
LAB_0c3b5e5a:
          uVar4 = uVar4 ^ 1;
        }
        else {
          uStack_3c = uStack_2e;
          uStack_3a = uStack_2c;
          if (bRam200d6a64 == 0) {
            bRam200d6a64 = 1;
            uVar4 = func_0x0c3b352c(&uStack_3c);
            bRam200d6a65 = (byte)uVar4;
            goto LAB_0c3b5e5a;
          }
          if (bRam200d6a65 == 0) {
            uVar4 = 1;
          }
          else {
            uVar4 = func_0x0c3b352c(&uStack_3c);
            uVar4 = (uVar4 ^ 1) & 0xff;
          }
          uVar4 = uVar4 & 1;
        }
        if (uVar4 != 0) goto LAB_0c3b5dec;
      }
      else {
        bRam200d6a64 = bRam200cde9f;
        bRam200d6a65 = bRam200cde9f;
        if ((sStack_26 != 5) && (iRam200c9ac8 == 0)) {
          dateDayLow(0x2c74b12a);
          goto LAB_0c3b5dec;
        }
      }
    }
    if ((((char)bStack_2f < '\0') && (sStack_26 == 5)) && (cRam200b5ca2 != '\0')) {
      if ((cRam200b5d86 != '\0') && (iVar3 = func_0x0c3c892c(), iVar3 != 0)) {
        uRam200b5e39 = 6;
        func_0x0c3cc990(0x2c6eed80);
        uRam200b5e39 = 0;
        bg_img_opa(0x14,5);
      }
      func_0x0c1b9fb8(uRam200bf388);
      goto LAB_0c3b5d40;
    }
    if ((bStack_2f & 3) == 0) {
      if ((int)((uint)bStack_2f << 0x1d) < 0) {
        *(byte *)(puVar7 + 2) = bStack_2f & 3;
      }
      goto LAB_0c3b5dec;
    }
    *puVar7 = uStack_2e;
    puVar7[1] = uStack_2c;
    uVar6 = 1;
  }
  else {
LAB_0c3b5d40:
    uVar6 = 0;
  }
  *(undefined1 *)(puVar7 + 2) = uVar6;
LAB_0c3b5dec:
  *param_2 = *puVar7;
  cVar2 = cRam200d6a58;
  param_2[1] = puVar7[1];
  cVar1 = *(char *)(puVar7 + 2);
  *(char *)(param_2 + 7) = cVar1;
  if (cVar2 != cVar1) {
    uVar5 = 0x2c75d4b5;
    if (cVar1 == '\0') {
      uVar5 = 0x2c74b114;
    }
    cRam200d6a58 = cVar1;
    func_0x0c06b0e8(6,0x2c649110,0x2c6be56b,0x2c74c3bb,uVar5);
    cVar1 = *(char *)(puVar7 + 2);
    if (cVar1 == '\x01') {
      cRam200ca479 = cVar1;
      func_0x0c09996e(0x200ca480);
    }
    else if (cVar1 == '\0') {
      func_0x0c09996e(0x200ca480);
      func_0x0c099a74(0x200ca480,&UNK_0c4477e5,500,0,500,0);
    }
  }
  return;
}


