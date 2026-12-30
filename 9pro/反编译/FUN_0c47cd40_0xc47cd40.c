// FUN_0c47cd40 @ 0xc47cd40  (thumb)

void FUN_0c47cd40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c34137c(param_2);
  if (iVar1 != 0) {
    return;
  }
  uVar2 = FUN_0c0e9008(param_2,0);
  switch(param_1) {
  case 0:
    FUN_0c0e8f2c(0);
    cRam200ba4ca = '\x01';
    FUN_0c3413a6(0x200ba4b0,param_2);
    uVar2 = 7;
code_r0x0c47ce2e:
    FUN_0c0ea0cc(uVar2,param_2);
    break;
  case 1:
    FUN_0c0e8f2c(0);
    break;
  case 3:
    iVar1 = FUN_0c3451cc(param_2,0x200ba4b0);
    if ((iVar1 != 0) || (cRam200ba4ca == '\0')) {
      iVar1 = subcribe_todo_list_protobuf(param_2);
      if (iVar1 != 0) {
        if (cRam200ba4cd != '\0') {
          FUN_0c4cd968(uVar2,0);
        }
        FUN_0c0f4b34(0,0);
        if (iRam200ba4c4 << 0x15 < 0) {
          FUN_0c0ed5a4(uVar2,0);
        }
      }
      iVar1 = FUN_0c3451cc(0x200ba4b0,param_2);
      if (iVar1 != 0) {
        FUN_0c341398(0x200ba4b0);
      }
      if (cRam200ba4cc != '\0') {
        uVar2 = 0x2c79c543;
        goto code_r0x0c47cdd6;
      }
      if (cRam200a1730 == '\0') {
        FUN_0c06b0e8(6,0x2c79c565,0x2c7439c5,0x2c79eae7);
      }
      else {
        FUN_0c0e8f2c(1);
      }
      cRam200ba4ca = '\0';
      iVar1 = FUN_0c0e8f18();
      if (iVar1 == 0) {
        if (cRam200badf0 != '\0') {
          FUN_0c0e9e88();
          iVar1 = FUN_0c0e8f18();
          if (iVar1 != 0) goto code_r0x0c47cdf2;
        }
      }
      else {
code_r0x0c47cdf2:
        if (cRam200ba49d == '\x01') {
          uVar2 = 0x2c79c59e;
          goto code_r0x0c47cdd6;
        }
      }
      iVar1 = subcribe_todo_list_protobuf(param_2);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = 8;
      goto code_r0x0c47ce2e;
    }
    uVar3 = 4;
    uVar2 = 0x2c79c4fe;
    goto code_r0x0c47cd86;
  case 4:
    iVar1 = FUN_0c0e8f18();
    if ((iVar1 == 0) || (cRam200ba49d != '\0')) {
      FUN_0c3413a6(0x200ba4b6,param_2);
      iVar1 = FUN_0c0e9dc4(0x200a091c,param_2);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_0c0e8f18();
      if (iVar1 == 0) {
        FUN_0c0e9e88();
      }
      FUN_0c0ea0cc(5,param_2);
      iVar1 = FUN_0c41d874(0x2c648662,0);
      if (iVar1 != 0) {
        return;
      }
      FUN_0c0f4b34(1,0,0);
      return;
    }
    uVar2 = 0x2c79c6a6;
    goto code_r0x0c47cdd6;
  case 6:
    FUN_0c0e8ec4(0x200a091c,param_2);
    iVar1 = FUN_0c0e8f18();
    if ((iVar1 == 0) || (cRam200ba49d != '\0')) {
      if (cRam200ba4cc == '\0') {
        if ((iVar1 != 0) &&
           ((iVar1 = subcribe_todo_list_protobuf(param_2), iVar1 != 0 ||
            (iRam200a0920 == 0x200a091c)))) {
          if (cRam200a1730 == '\0') {
            FUN_0c06b0e8(6,0x2c79c64e,0x2c7439c5,0x2c79eae7);
          }
          else {
            FUN_0c06b0e8(6,0x2c79c615,0x2c7439c5,0x2c79eae7);
            FUN_0c0e9e88();
          }
        }
        if (cRam200ba4cd == '\0') {
          iVar1 = subcribe_todo_list_protobuf(param_2);
          if (iVar1 != 0) {
            FUN_0c0ea0cc(6,param_2);
          }
          if (iRam200a0920 != 0x200a091c) {
            return;
          }
          uVar2 = 6;
          goto code_r0x0c47ce2e;
        }
        uVar2 = 0x2c79c682;
      }
      else {
        uVar2 = 0x2c79c5ee;
      }
    }
    else {
      uVar2 = 0x2c79c5bf;
    }
code_r0x0c47cdd6:
    uVar3 = 6;
code_r0x0c47cd86:
    FUN_0c06b0e8(uVar3,uVar2,0x2c7439c5,0x2c79eae7,param_4);
  }
  return;
}


