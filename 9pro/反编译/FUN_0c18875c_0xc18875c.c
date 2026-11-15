//  @ 0xc18875c  (thumb)

void FUN_0c18875c(int param_1,short *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((char)*param_2 == '\x17') {
    cVar1 = *(char *)((int)param_2 + 1);
    if (cVar1 == '\x01') {
      func_0x0c06b0e8(6,0x2c671101,0x2c6710f8,(char)param_2[8]);
      *(undefined1 *)(param_1 + 0x120) = 2;
      *(undefined1 *)(param_1 + 0x180) = 0xe;
      *(undefined2 *)(param_1 + 0x128) = 0x40f;
      *(char *)(param_1 + 300) = (char)param_2[8];
    }
    else if (cVar1 == '\x13') {
      func_0x0c06b0e8(6,0x2c671111,0x2c6710f8,(char)param_2[9],*(char *)((int)param_2 + 0x11),
                      (char)param_2[8]);
      *(undefined1 *)(param_1 + 0x120) = 2;
      *(undefined1 *)(param_1 + 0x180) = 0xe;
      *(undefined2 *)(param_1 + 0x128) = 0x70f;
      *(char *)(param_1 + 0x12f) = (char)param_2[9];
      *(char *)(param_1 + 300) = (char)param_2[8];
      *(char *)(param_1 + 0x12d) = *(char *)((int)param_2 + 0x11);
    }
    else {
      if (cVar1 != '\x16') {
        return;
      }
      func_0x0c06b0e8(6,0x2c671143,0x2c6710f8,param_2[8],param_2[9],param_2[0xb],param_2[10],
                      param_2[0xc]);
      *(undefined1 *)(param_1 + 0x120) = 2;
      *(undefined1 *)(param_1 + 0x180) = 0xe;
      *(undefined2 *)(param_1 + 0x128) = 0x80f;
      *(short *)(param_1 + 0x134) = param_2[0xc];
      *(short *)(param_1 + 0x130) = param_2[0xb];
      *(short *)(param_1 + 300) = param_2[9];
      *(short *)(param_1 + 0x12e) = param_2[10];
      *(short *)(param_1 + 0x132) = param_2[8];
    }
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x11c),param_1 + 0x120);
    return;
  }
  if (*param_2 == 0x2d08) {
    func_0x0c06b0e8(7,0x2c671162,0x2c6710f8);
    if (*(char *)(param_1 + 0x188) != '\0') {
      return;
    }
    FUN_0c18795c(param_1,0x2c67302c,0,0,0);
    FUN_0c18795c(param_1,0x2c646fbc,0,0,3);
    uVar2 = 0x2c671170;
    *(undefined1 *)(param_1 + 0x188) = 1;
  }
  else {
    if (*param_2 != 0x2e08) {
      func_0x0c06b0e8(4,0x2c671192,0x2c6710f8,(char)*param_2,*(char *)((int)param_2 + 1));
      return;
    }
    func_0x0c06b0e8(7,0x2c67117a,0x2c6710f8);
    if (*(char *)(param_1 + 0x188) == '\0') {
      return;
    }
    FUN_0c187988(param_1,0x2c67302c,0);
    FUN_0c187988(param_1,0x2c646fbc,0,3);
    uVar2 = 0x2c671186;
    *(undefined2 *)(param_1 + 0x188) = 0;
  }
  func_0x0c06b0e8(6,uVar2,0x2c6710f8);
  return;
}


