// vv_algo_vitality_value_enable @ 0xc1a0b04  (thumb)

void vv_algo_vitality_value_enable(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = *param_2;
  if (cVar4 != '\x01') {
    return;
  }
  cVar1 = param_2[10];
  if (cVar1 == '\x03') {
    func_0x0c06b0e8(6,0x2c6768d6,0x2c6768cd);
    cRam200a1ac4 = -1;
    uVar3 = func_0x0c1811c4(1,0x98);
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    func_0x0c44046c();
    func_0x0c44046c(*(int *)(param_1 + 0x20) + 0x10);
    iVar5 = *(int *)(param_1 + 0x20);
    uVar3 = func_0x0c441070(0x2c676460);
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
    iVar5 = *(int *)(param_1 + 0x20);
    uVar3 = func_0x0c440ca8(0x2c676468,1);
    *(undefined4 *)(iVar5 + 0x28) = uVar3;
    iVar5 = *(int *)(param_1 + 0x20);
    uVar3 = func_0x0c441070(0x2c676470);
    *(undefined4 *)(iVar5 + 0x2c) = uVar3;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x34) = 1;
    iVar5 = *(int *)(param_1 + 0x20);
    uVar3 = func_0x0c187a54(param_1);
    *(undefined4 *)(iVar5 + 0x20) = uVar3;
    iVar5 = *(int *)(param_1 + 0x20);
    uVar3 = func_0x0c4477d8(param_1);
    *(undefined4 *)(iVar5 + 0x30) = uVar3;
    func_0x0c3f8614(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30));
    func_0x0c4477ac(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30));
    uVar3 = func_0x0c181344();
    uVar2 = func_0x0c18135c(uVar3,4);
    *(int *)(*(int *)(param_1 + 0x20) + 0x40) = (int)fRam200be404;
    cVar4 = cRam200be40d;
    if (cRam200be40d != '\0') {
      cVar4 = '\x01';
    }
    *(uint *)(*(int *)(param_1 + 0x20) + 0x3c) = (uint)bRam200be40c;
    *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x3b) = uVar2;
    *(char *)(*(int *)(param_1 + 0x20) + 0x39) = (char)*(undefined2 *)(param_2 + 0x58);
    *(char *)(*(int *)(param_1 + 0x20) + 0x3a) = cVar4;
    iVar5 = *(ushort *)(param_2 + 8) - 9;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(char *)(*(int *)(param_1 + 0x20) + 0x38) = (char)iVar5;
    func_0x0c3f8298(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30),*(int *)(param_1 + 0x20) + 0x38
                   );
    *(undefined1 *)(param_1 + 0x14) = 1;
    func_0x0c190418(*(undefined4 *)(param_1 + 0x20));
    func_0x0c190418(*(int *)(param_1 + 0x20) + 0x10);
    func_0x0c18795c(param_1,0x2c63c568,0,0,0);
    func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
    func_0x0c18795c(param_1,0x2c5ebaec,0x19,200000,0);
    func_0x0c18795c(param_1,0x2c674c70,0,0,0);
    if (*(short *)(param_2 + 8) == 10) {
      func_0x0c06b0e8(6,0x2c6768eb,0x2c6768cd);
LAB_0c1a0c60:
      func_0x0c18795c(param_1,0x2c674c80,0,0,0);
    }
LAB_0c1a0c6a:
    func_0x0c4349c0(0x200be680,0,0x40);
  }
  else {
    if (cVar1 == '\x05') {
      func_0x0c06b0e8(6,0x2c67690e,0x2c6768cd,*(undefined2 *)(param_2 + 8));
      if (*(int *)(param_1 + 0x20) != 0) {
        if (cRam200a1ac4 == '\0') {
          return;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x7c) = 0;
        cRam200a1ac4 = '\0';
        func_0x0c3f87a0(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30),
                        *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x7c));
        func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
        func_0x0c187988(param_1,0x2c5ebaec,0x19,0);
        if ((*(short *)(param_2 + 8) == 10) || (*(short *)(param_2 + 8) == 0x11)) {
          func_0x0c06b0e8(6,0x2c676936,0x2c6768cd);
          func_0x0c187988(param_1,0x2c674c80,0);
        }
LAB_0c1a0cf2:
        func_0x0c3f8904(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30));
        return;
      }
      uVar3 = 0x2c676922;
    }
    else if (cVar1 == '\x06') {
      func_0x0c06b0e8(6,0x2c67695b,0x2c6768cd,*(undefined2 *)(param_2 + 8));
      if (*(int *)(param_1 + 0x20) != 0) {
        if (cRam200a1ac4 == '\x01') {
          return;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x7c) = 1;
        cRam200a1ac4 = cVar4;
        func_0x0c3f87a0(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30),
                        *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x7c));
        func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
        func_0x0c18795c(param_1,0x2c5ebaec,0x19,200000,0);
        if ((*(short *)(param_2 + 8) == 10) || (*(short *)(param_2 + 8) == 0x11)) {
          func_0x0c06b0e8(6,0x2c676985,0x2c6768cd);
          goto LAB_0c1a0c60;
        }
        goto LAB_0c1a0c6a;
      }
      uVar3 = 0x2c676970;
    }
    else {
      if (cVar1 != '\x02') {
        return;
      }
      func_0x0c06b0e8(6,0x2c6769a9,0x2c6768cd,*(undefined2 *)(param_2 + 8));
      func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
      func_0x0c187988(param_1,0x2c5ebaec,0x19,0);
      if ((*(short *)(param_2 + 8) == 10) || (*(short *)(param_2 + 8) == 0x11)) {
        func_0x0c06b0e8(6,0x2c6769d5,0x2c6768cd);
        func_0x0c187988(param_1,0x2c674c80,0);
      }
      iVar5 = *(int *)(param_1 + 0x20);
      if (iVar5 != 0) {
        if (*(char *)(iVar5 + 0x7c) == '\0') {
          func_0x0c3f87a0(*(undefined4 *)(iVar5 + 0x30),1);
        }
        goto LAB_0c1a0cf2;
      }
      uVar3 = 0x2c6769f9;
    }
    func_0x0c06b0e8(3,uVar3,0x2c6768cd);
  }
  return;
}


