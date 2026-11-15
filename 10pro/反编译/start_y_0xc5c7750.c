// start_y @ 0xc5c7750  (FUN_0c3a2658)

void start_y(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  
  func_0x0c130d20(7,0x2cbf1b68);
  if (iRam20121550 != 0) {
    func_0x0c4c8c08();
    iRam20121550 = 0;
  }
  cVar1 = *(char *)(param_1 + 0xc);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = CONCAT22(3,(undefined2)uStack_38);
  uStack_30 = 0x200eb708;
  switch(cVar1) {
  case '\0':
  case '\x01':
    uStack_38 = 0x160013;
    goto code_r0x0c5c77a4;
  default:
    if (cVar1 == '\x14') {
      iStack_50 = (uint)iStack_50._1_3_ << 8;
      func_0x0c4bb738(6,0,iStack_50,uStack_4c,0,0,0);
    }
    else if (cVar1 == '\x15') {
      iStack_50 = (uint)iStack_50._1_3_ << 8;
      func_0x0c4bb738(1,0,iStack_50,uStack_4c,0,0,0);
    }
    else if (cVar1 == '\x16') {
      iStack_50 = (uint)iStack_50._1_3_ << 8;
      func_0x0c4bb738(3,0,iStack_50,uStack_4c,0,0,0);
    }
    else if (cVar1 == '\x17') {
      iStack_50 = (uint)iStack_50._1_3_ << 8;
      func_0x0c4bb738(0xe,0,iStack_50,uStack_4c,0,0,0);
    }
    else if (cVar1 == '\x18') {
      iStack_50 = (uint)iStack_50._1_3_ << 8;
      func_0x0c4bb738(9,0,iStack_50,uStack_4c,0,0,0);
    }
    else if (cVar1 == '\x19') {
      iStack_50 = (uint)iStack_50._1_3_ << 8;
      func_0x0c4bb738(10,0,iStack_50,uStack_4c,0,0,0);
    }
    goto LAB_0c5c77b2;
  case '\x03':
    uVar2 = 0x10;
    break;
  case '\x04':
    uVar2 = 0x2b;
    break;
  case '\x05':
    func_0x0c44340c();
    goto LAB_0c5c77b2;
  case '\x06':
    func_0x0c9b2494(2);
    goto LAB_0c5c77b2;
  case '\a':
    func_0x0c9b2494(0);
    goto LAB_0c5c77b2;
  case '\b':
    func_0x0c44fd7c(0);
    uStack_38 = 0x20001;
    uStack_30 = 0;
    uStack_34 = 6;
    (*pcRam200eb6e4)(auStack_3c);
    goto LAB_0c5c77b2;
  case '\t':
    uVar2 = 4;
    break;
  case '\n':
    uVar2 = 0x30;
    break;
  case '\v':
    uVar2 = 0xe;
    break;
  case '\f':
    uVar2 = 5;
    break;
  case '\r':
    uStack_34 = 6;
    (*pcRam200eb6e4)(auStack_3c);
    goto LAB_0c5c77b2;
  case '\x0e':
    uVar2 = 0xc;
    break;
  case '\x0f':
    uVar2 = 0x13;
    break;
  case '\x10':
    uVar2 = 0xf;
    break;
  case '\x11':
    uStack_38 = 0x160007;
code_r0x0c5c77a4:
    uStack_34 = 6;
    (*pcRam200eb6e4)(auStack_3c);
LAB_0c5c77b2:
    func_0x0c5c4f40();
    return;
  case '\x12':
    uVar2 = 0x1d;
    break;
  case '\x13':
    uVar2 = 0x34;
  }
  uStack_38 = CONCAT22(uVar2,(undefined2)uStack_38);
  uStack_34 = 6;
  (*pcRam200eb6e4)(auStack_3c);
  func_0x0c5c4f40();
  return;
}


