// FUN_0c819158 @ 0xc819158  (thumb)

void FUN_0c819158(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  
  if (iRam20115168 != 0) {
    func_0x0c596ec8(iRam20115168);
    iRam20115168 = 0;
  }
  cVar1 = *(char *)(param_1 + 0xc);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = CONCAT22(3,(undefined2)uStack_38);
  uStack_30 = 0x200eaec8;
  switch(cVar1) {
  case '\0':
  case '\x01':
    uStack_38 = 0x16001d;
    goto code_r0x0c8191a4;
  default:
    if (cVar1 == '\x14') {
      iVar2 = FUN_0c20010c();
    }
    else if (cVar1 == '\x15') {
      iVar2 = FUN_0c20010c();
    }
    else if (cVar1 == '\x16') {
      iVar2 = FUN_0c20010c();
    }
    else if (cVar1 == '\x17') {
      iVar2 = FUN_0c20010c();
    }
    else if (cVar1 == '\x18') {
      iVar2 = FUN_0c20010c();
    }
    else {
      if (cVar1 != '\x19') goto LAB_0c8191b0;
      iVar2 = FUN_0c20010c();
    }
    if (iVar2 == 0) goto LAB_0c8191b0;
    FUN_0c1ffaf8(0,iVar2,0x2cbd5034);
    uVar5 = 0x2cc93834;
    uVar3 = 0x2cc44488;
    goto LAB_0c8191e6;
  case '\x03':
    uVar4 = 0x10;
    break;
  case '\x04':
    uVar4 = 0x2b;
    break;
  case '\x05':
    iVar2 = FUN_0c20010c();
    uVar5 = 0x2cc52a0c;
    uVar3 = 0x2cc52630;
LAB_0c8191e6:
    (**(code **)(iRam200eb21c + 0xa8))(uVar3,uVar5,iVar2);
    FUN_0c1feff0(iVar2);
    goto LAB_0c8191b0;
  case '\x06':
    FUN_0c8d8e68(2);
    goto LAB_0c8191b0;
  case '\a':
    FUN_0c8d8e68(0);
    goto LAB_0c8191b0;
  case '\b':
    FUN_0c6b0b28(0);
    uStack_38 = 0x20001;
    uStack_30 = 0;
    uStack_34 = 6;
    (*pcRam200eae94)(auStack_3c);
    goto LAB_0c8191b0;
  case '\t':
    uStack_38 = CONCAT22(4,(undefined2)uStack_38);
    uStack_34 = 6;
    (*pcRam200eae94)(auStack_3c);
    goto LAB_0c8191b0;
  case '\n':
    uVar4 = 0x30;
    break;
  case '\v':
    uVar4 = 0xe;
    break;
  case '\f':
    uVar4 = 5;
    break;
  case '\r':
    uStack_34 = 6;
    (*pcRam200eae94)(auStack_3c);
    goto LAB_0c8191b0;
  case '\x0e':
    uVar4 = 0xc;
    break;
  case '\x0f':
    uVar4 = 0x13;
    break;
  case '\x10':
    uVar4 = 0xf;
    break;
  case '\x11':
    uStack_38 = 0x160007;
code_r0x0c8191a4:
    uStack_34 = 6;
    (*pcRam200eae94)(auStack_3c);
LAB_0c8191b0:
    FUN_0c81de3c();
    return;
  case '\x12':
    uVar4 = 0x1d;
    break;
  case '\x13':
    uVar4 = 0x34;
  }
  uStack_38 = CONCAT22(uVar4,(undefined2)uStack_38);
  uStack_34 = 6;
  (*pcRam200eae94)(auStack_3c);
  FUN_0c81de3c();
  return;
}


