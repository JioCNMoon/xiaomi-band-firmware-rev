// FUN_0c5534f8 @ 0xc5534f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5534f8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  
  if (*(char *)(param_1 + 2) == '\0') {
    func_0x0c4c7fa0();
    func_0x0c4c8d60();
    FUN_0c125c38(0x2cbabd48);
    func_0x0c4c8d60();
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 4),0x2cbd1914);
    goto LAB_0c5532e2;
  }
  iVar4 = FUN_0c549228();
  uVar5 = FUN_0c545cbc(*(undefined2 *)(iVar4 + 0xe));
  func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 4),uVar5);
  iVar4 = FUN_0c549228();
  uVar1 = *(ushort *)(iVar4 + 0xe);
  FUN_0c545c4c();
  if (uVar1 < 0x3b) {
    switch(uVar1) {
    case 1:
      break;
    case 2:
      break;
    case 3:
    case 7:
      goto LAB_0c553606;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 8:
    case 0x15:
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      break;
    case 0xf:
    case 0x1a:
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      break;
    case 0x13:
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      break;
    case 0x1d:
      break;
    default:
LAB_0c5535a2:
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    }
  }
  else {
    if (uVar1 != 0x12d) goto LAB_0c5535a2;
LAB_0c553606:
  }
  func_0x0c4c7fa0();
  iVar4 = FUN_0c549228();
  FUN_0c544aa0((int)*(short *)(iVar4 + 4));
  func_0x0c4c8d60();
  iVar4 = FUN_0c549228();
  FUN_0c543fd0(*(undefined2 *)(iVar4 + 0xe));
  func_0x0c4c8d60();
LAB_0c5532e2:
  iVar4 = func_0x0c4c7ff0();
  iVar2 = func_0x0c4c7ff0();
  func_0x0c4c8420();
  func_0x0c4c8bf8();
  iVar3 = FUN_0c3fb858();
  if (iVar3 == 9) {
    func_0x0c4c8ef0();
    iVar3 = func_0x0c4c7ff0();
    if (iVar3 < (0x118 - iVar2) - iVar4) {
      func_0x0c4c8bf8();
    }
    func_0x0c4c8ef0();
    return;
  }
  iVar4 = FUN_0c3fb858();
  if (iVar4 != 0x12) {
    func_0x0c4c8ef0();
    func_0x0c4c8ef0();
    return;
  }
  func_0x0c4c7ff0();
  func_0x0c4c9188();
  func_0x0c4c8ef0();
  func_0x0c4c8ef0();
  return;
}


