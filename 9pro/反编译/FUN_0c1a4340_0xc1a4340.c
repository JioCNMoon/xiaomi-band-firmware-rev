//  @ 0xc1a4340  (thumb)

undefined4 FUN_0c1a4340(int param_1,int param_2,int param_3,char *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int iVar6;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined1 uStack_30;
  char cStack_2f;
  
  if (param_2 == 0x2c6763f8) {
    uVar5 = (uint)(byte)param_4[9];
    if (param_3 == 0) {
      if ((uVar5 != 0) && (1 < uVar5 - 8)) {
        return 0;
      }
      func_0x0c06b0e8(6,0x2c677b06,0x2c6767cd,uVar5,param_4[8]);
      if (*(int *)(param_1 + 0x1c) != 0) {
        widget_enable(param_1);
      }
    }
    if (param_4[9] != '\0') {
      return 0;
    }
    if (*(int *)(param_1 + 0x18) == -1) {
      return 0;
    }
    if (*(char *)(param_1 + 0x10) == '\0') {
      return 0;
    }
    uVar5 = (uint)*(byte *)(param_1 + 0x21);
    if (uVar5 != 0) {
      return 0;
    }
    if (iRam200a1acc < 0) {
      return 0;
    }
    if (param_4[8] == '\0') {
      return 0;
    }
    uVar2 = *(undefined4 *)param_4;
    uVar4 = *(undefined4 *)(param_4 + 4);
    func_0x0c06b0e8(7,0x2c677b1b,0x2c6767cd,param_4[8],0);
    uVar3 = func_0x0c18b524();
    if (((*(char *)(param_1 + 8) != '\0') && (*(uint *)(param_1 + 0xc) < uVar3)) &&
       (600 < uVar3 - *(uint *)(param_1 + 0xc))) {
      FUN_0c19f43c(param_1,0);
    }
    bVar1 = param_4[8];
    if (*(byte *)(param_1 + 0x10) <= bVar1) {
      if ((*(char *)(param_1 + 8) == '\0') && (bVar1 != 0)) {
        func_0x0c06b0e8(6,0x2c677b4a,0x2c6767cd,bVar1,*(undefined4 *)param_4,
                        *(undefined4 *)(param_4 + 4),uVar2,uVar4);
        *(undefined1 *)(param_1 + 8) = 1;
        uVar5 = (uint)*(byte *)(param_1 + 0x10);
        *(uint *)(param_1 + 0xc) = uVar3;
        func_0x0c44d370(0,extraout_r1,param_4[8],0,uVar5,0);
      }
      if (param_4[8] != '\0') {
        uVar5 = (uint)*(byte *)(param_1 + 0x10);
        func_0x0c44d370(1);
        *(char *)(param_1 + 8) = *(char *)(param_1 + 8) + '\x01';
      }
      if (*(byte *)(param_1 + 8) < 3) {
        return 0;
      }
      FUN_0c19f43c(param_1,param_4);
      iVar6 = iRam200a1acc;
      cStack_2f = param_4[8];
      if (iRam200a1acc < 0) {
        return 0;
      }
      if (*(char *)(param_1 + 0x20) == '\0') {
        if (*(char *)(param_1 + 0x21) == '\0') {
          func_0x0c4349c0(auStack_40,0,0x20,0,uVar5);
          auStack_40[0] = 7;
          uStack_38 = func_0x0c18b546();
          uStack_30 = *(undefined1 *)(param_1 + 0x10);
          func_0x0c187aaa(0x2c63c580,iVar6,auStack_40);
          func_0x0c06b0e8(4,0x2c677b5e,0x2c6767cd,*(undefined1 *)(param_1 + 0x10),uStack_38);
          return 0;
        }
        uVar2 = 0x2c677ac4;
      }
      else {
        uVar2 = 0x2c677ab7;
      }
      func_0x0c06b0e8(4,uVar2,0x2c6767cd);
      return 0;
    }
  }
  else {
    if ((param_2 == 0x2c673054) || (param_2 == 0x2c67305c)) {
      FUN_0c1a07e4(param_1,0x2c6779e2);
      return 0;
    }
    if (param_2 != 0x2c673014) {
      if (param_2 != 0x2c673044) {
        return 0;
      }
      if (param_4[8] != '\x01') {
        return 0;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      func_0x0c06b0e8(7,0x2c677b75,0x2c6767cd,*(undefined4 *)(param_1 + 0x18),uVar2);
      if (*(int *)(param_1 + 0x18) == -1) {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0x14) + 1;
      *(int *)(param_1 + 0x14) = iVar6;
      if (*(int *)(param_1 + 0x18) != iVar6) {
        return 0;
      }
      func_0x0c06b0e8(6,0x2c677bc3,0x2c6767cd,iVar6,uVar2);
      if (*(int *)(param_1 + 0x1c) == 0) {
        func_0x0c06b0e8(6,0x2c677bd6,0x2c6767cd);
        FUN_0c19f5e8(*(undefined4 *)(param_1 + 4),0x2c6763f8,0);
        uVar2 = func_0x0c187a54(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = uVar2;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 0;
    }
    if (param_4 == (char *)0x0) {
      return 0;
    }
    if (*param_4 == '\x03') {
      *(undefined1 *)(param_1 + 0x21) = 1;
      uVar2 = 0x2c7463a9;
    }
    else if (*param_4 == '\x04') {
      *(undefined1 *)(param_1 + 0x21) = 0;
      uVar2 = 0x2c64aea7;
    }
    else {
      uVar2 = 0x2c7463a9;
      if (*(char *)(param_1 + 0x21) == '\0') {
        uVar2 = 0x2c64aea7;
      }
    }
    func_0x0c06b0e8(4,0x2c677a15,0x2c6767cd,uVar2);
    if (*(char *)(param_1 + 8) == '\0') {
      return 0;
    }
    if (*(char *)(param_1 + 0x21) == '\0') {
      return 0;
    }
    param_4 = (char *)0x0;
  }
  FUN_0c19f43c(param_1,param_4);
  return 0;
}


