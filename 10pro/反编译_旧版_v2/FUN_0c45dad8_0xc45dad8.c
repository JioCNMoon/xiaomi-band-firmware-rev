// FUN_0c45dad8 @ 0xc45dad8  (FUN_0c3a2658)

void FUN_0c45dad8(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar2 = func_0x0c4c8210();
  iVar3 = func_0x0c4c8ce8(param_1);
  if (iVar3 == 0) {
    return;
  }
  if (iVar2 != 7) {
    return;
  }
  cVar1 = **(char **)(iVar3 + 0x18);
  if (cVar1 == '\x04') {
    iVar2 = func_0x0c47fffc();
    if ((iVar2 != 0) && (iVar2 = func_0x0c9f67f8(), iVar2 == 0)) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_30 = 0xff;
      uStack_38 = 0x310005;
      (*pcRam200eb6e4)(auStack_3c);
      uRam20110a1d = 1;
      return;
    }
    iVar2 = func_0x0c9f67dc();
    if (iVar2 == 0) {
      return;
    }
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x520007;
    (*pcRam200eb6e4)(auStack_3c);
    uRam20110a1d = 1;
    return;
  }
  if (cVar1 == '\x05') {
    if (bRam20110b54 < 2) {
      return;
    }
    if (bRam20110b54 == 6) {
      return;
    }
    iVar2 = func_0x0c4810ec();
    if ((iVar2 != 0) && (iVar2 = func_0x0c480e74(), iVar2 == 0)) {
      func_0x0c130d20(6,0x2cb9b65c,0x2cb9adb8,0x2cd20edc);
      return;
    }
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x150002;
    (*pcRam200eb6e4)(auStack_3c);
    return;
  }
  if (iRam20110b48 != 0) {
    return;
  }
  switch(cVar1) {
  case '\0':
    uVar4 = 5;
    goto code_r0x0c45dbc6;
  case '\x01':
    uVar4 = 6;
code_r0x0c45dbc6:
    func_0x0c45bb70(uVar4,0);
    uRam20110a1e = 1;
    uRam200d0ff8 = 1;
    break;
  case '\x02':
    func_0x0c45bb70(3,0);
    break;
  case '\x03':
    func_0x0c45bb70(2,0);
    break;
  default:
    goto LAB_0c45daf6;
  }
  iRam20110b48 = func_0x0c4c7ed0(&UNK_0c51dac1,500,0);
LAB_0c45daf6:
  return;
}


