//  @ 0xc1a3b74  (thumb)

void FUN_0c1a3b74(int param_1,uint param_2)

{
  short sVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_40 [36];
  
  if (param_2 == 0x31) {
    func_0x0c06b0e8(6,0x2c6777a7,0x2c675111);
    *(undefined1 *)(param_1 + 0xc) = 1;
    uVar4 = func_0x0c44d5a4();
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    return;
  }
  if (param_2 != 0x32) {
    if ((((0x32 < param_2) && (*(char *)(param_1 + 0x1d) == '\0')) &&
        (func_0x0c06b0e8(6,0x2c6778d6,0x2c675111), *(char *)(param_1 + 0x1c) != '\0')) &&
       (iVar5 = on_pause(), iVar5 != 0)) {
      uVar4 = func_0x0c181344();
      iVar5 = func_0x0c18135c(uVar4,10);
      func_0x0c06b0e8(6,0x2c6778ed,0x2c675111,iVar5);
      cVar2 = cRam200be700;
      if (iVar5 != 1) {
        uVar4 = 0x2c65c241;
        if (cRam200be700 == '\0') {
          uVar4 = 0x2c65c31f;
        }
        func_0x0c06b0e8(6,0x2c677905,0x2c675111,uVar4);
        if (cVar2 == '\0') {
          *(undefined1 *)(param_1 + 0x1d) = 1;
          func_0x0c4349c0(auStack_40,0,0x20);
          auStack_40[0] = 10;
          func_0x0c187aaa(0x2c63c580,*(undefined4 *)(param_1 + 8),auStack_40);
          func_0x0c06b0e8(6,0x2c677915,0x2c675111);
          return;
        }
      }
    }
    goto LAB_0c1a3cae;
  }
  func_0x0c06b0e8(6,0x2c6777bb,0x2c675111);
  iVar5 = on_pause();
  sVar1 = sRam200a1ab8;
  if ((iVar5 != 0) || (func_0x0c06b0e8(6,0x2c6777ce,0x2c675111,sRam200a1ab8), sVar1 != 0))
  goto LAB_0c1a3cae;
  uVar7 = (uint)*(byte *)(param_1 + 0xd);
  if (uVar7 != 0) {
    uVar7 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
  }
  func_0x0c06b0e8(6,0x2c6777df,0x2c675111,uVar7);
  if (3 < uVar7) goto LAB_0c1a3cae;
  uVar7 = func_0x0c44d5a4();
  cVar2 = cRam200be700;
  uVar4 = 0x2c65c31f;
  if (cRam200be700 != '\0') {
    uVar4 = 0x2c65c241;
  }
  uVar8 = uVar7 - *(int *)(param_1 + 0x18);
  uVar6 = uVar8;
  func_0x0c06b0e8(6,0x2c6777f6,0x2c675111,uVar7,uVar8,uVar4);
  if (((300 < uVar7) || (10 < uVar8)) || (cVar2 != '\0')) goto LAB_0c1a3cae;
  uVar7 = func_0x0c18b524();
  func_0x0c06b0e8(6,0x2c67781a,0x2c675111,uVar7,uVar6,uVar4);
  if (uVar7 < 0x708) goto LAB_0c1a3cae;
  uVar9 = func_0x0c187cfa();
  uVar3 = func_0x0c486984((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x3c,0);
  func_0x0c06b0e8(6,0x2c677830,0x2c675111,cRam200be438,uRam200be43a,uRam200be43c,uVar3);
  if (cRam200be438 == '\x01') {
    if (uRam200be43a < uRam200be43c) {
      if (uRam200be43a <= uVar3) {
LAB_0c1a3c74:
        if (uVar3 <= uRam200be43c) goto LAB_0c1a3cae;
      }
    }
    else {
      if (uRam200be43c < uRam200be43a) {
        if (uRam200be43a <= uVar3) goto LAB_0c1a3cae;
        goto LAB_0c1a3c74;
      }
      if (uVar3 == uRam200be43a) goto LAB_0c1a3cae;
    }
  }
  func_0x0c06b0e8(6,0x2c677856,0x2c675111,cRam200be432,uRam200be434,uRam200be436,uVar3);
  if (cRam200be432 == '\0') goto LAB_0c1a3cae;
  if (uRam200be436 <= uRam200be434) {
    if (uRam200be436 <= uRam200be434 && uRam200be434 != uRam200be436) {
      if (uVar3 < uRam200be434) goto LAB_0c1a3ca2;
    }
    else if (uVar3 != uRam200be434) goto LAB_0c1a3cae;
  }
  else {
    if (uVar3 < uRam200be434) goto LAB_0c1a3cae;
LAB_0c1a3ca2:
    if (uRam200be436 < uVar3) goto LAB_0c1a3cae;
  }
  uVar7 = func_0x0c187bc0();
  uVar4 = func_0x0c181344();
  iVar5 = func_0x0c18135c(uVar4,10);
  uVar4 = func_0x0c181344();
  uVar6 = func_0x0c18135c(uVar4,0xb);
  func_0x0c06b0e8(6,0x2c677879,0x2c675111,iVar5,uVar6);
  if ((uVar6 < uVar7) || (iVar5 != 1)) {
    uVar9 = func_0x0c1878a8();
    uVar7 = uRam200be610;
    if (cRam200a1abc == '\0') {
      iVar5 = func_0x0c18b524();
      uVar7 = (uVar7 - iRam200be61c) + iVar5;
    }
    if ((int)((ulonglong)uVar9 >> 0x20) < (int)(uint)((uint)uVar9 < uVar7)) {
      uVar7 = (uint)uVar9;
    }
    func_0x0c06b0e8(6,0x2c677898,0x2c675111,uVar7,cRam200a1abc);
    if ((uVar7 < 0x12d) && (cRam200a1abc != '\0')) {
      *(undefined1 *)(param_1 + 0x1c) = 1;
      func_0x0c4349c0(auStack_40,0,0x20);
      auStack_40[0] = 2;
      func_0x0c187aaa(0x2c63c580,*(undefined4 *)(param_1 + 8),auStack_40);
      uVar4 = 0x2c6778b6;
    }
    else {
      uVar4 = 0x2c6778c8;
    }
    func_0x0c06b0e8(6,uVar4,0x2c675111);
  }
LAB_0c1a3cae:
  func_0x0c19f1e0(param_1 + 0xc);
  return;
}


