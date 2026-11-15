//  @ 0xc4da480  (thumb)

undefined4 FUN_0c4da480(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 == 0) {
    iVar5 = FUN_0c4ca1c8(0x2c7b9630);
    if (iVar5 == 0) {
      uVar4 = 1;
    }
    else {
      func_0x0c0ec318(0x2c7b9698,0x2c7b987c);
      uVar4 = 1;
    }
  }
  else {
    if (*(char *)(param_2 + 0xe) == '\0') {
      uVar3 = FUN_0c4ca1c8(0x2c7b9630);
      if (3 < uVar3) {
        func_0x0c0ec318(0x2c7b9728,0x2c7b987c);
      }
      uVar4 = uRam200ee940;
      *(short *)(param_2 + 8) = (short)param_1;
      *(undefined4 *)(param_2 + 0x20) = uVar4;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined1 *)(param_2 + 0xe) = 2;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      *(undefined2 *)(param_2 + 0x13) = 0;
      uVar2 = FUN_0c4d9b10(param_1);
      *(undefined2 *)(param_2 + 0xc) = uVar2;
      func_0x0c4da88c(param_2);
      func_0x0c4dc438(*(undefined4 *)(param_2 + 0x2c),*(undefined1 *)(param_2 + 0xe),0,param_2,0,0);
      uVar3 = FUN_0c4ca1c8(0x2c7b9630);
    }
    else {
      if (*(char *)(param_2 + 0x14) != '\0') {
        uVar3 = FUN_0c4ca1c8(0x2c7b9630);
        if (3 < uVar3) {
          func_0x0c0ec318(0x2c7b96c0,0x2c7b987c);
        }
        if (*(char *)(param_2 + 0xe) != '\x04') {
          iVar5 = FUN_0c4ca1c8(0x2c7b9630);
          if (iVar5 != 0) {
            func_0x0c0ec318(0x2c7b96e4,0x2c7b9860,*(undefined1 *)(param_2 + 10),4,
                            *(undefined1 *)(param_2 + 0xe));
          }
          func_0x0c4da8f4(param_2,8);
          return 1;
        }
        uVar4 = func_0x0c4dc438(*(undefined4 *)(param_2 + 0x2c),4,2,param_2,param_3,param_4);
        return uVar4;
      }
      uVar3 = FUN_0c4ca1c8(0x2c7b9630);
    }
    if (3 < uVar3) {
      func_0x0c0ec318(0x2c7b9754,0x2c7b987c);
    }
    cVar1 = *(char *)(param_2 + 0xe);
    if ((cVar1 != '\x02') && (cVar1 != '\x05')) {
      iVar5 = FUN_0c4ca1c8(0x2c7b9630);
      if (iVar5 != 0) {
        func_0x0c0ec318(0x2c7b9778,0x2c7b9844,*(undefined1 *)(param_2 + 10),2,5,
                        *(undefined1 *)(param_2 + 0xe));
      }
      func_0x0c4dad54(param_2,8);
      return 1;
    }
    uVar4 = func_0x0c4dc438(*(undefined4 *)(param_2 + 0x2c),cVar1,3,param_2,param_3,param_4);
  }
  return uVar4;
}


