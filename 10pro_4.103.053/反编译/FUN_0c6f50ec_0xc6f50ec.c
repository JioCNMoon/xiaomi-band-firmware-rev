// FUN_0c6f50ec @ 0xc6f50ec  (thumb)

void FUN_0c6f50ec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char acStack_1d0 [8];
  undefined1 auStack_1c8 [436];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77554,0x2cc0608c,0x2cdd4bcc);
    return;
  }
  iVar1 = func_0x0c597308();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7757c,0x2cc0608c,0x2cdd4bcc);
    return;
  }
  if (cRam20109b02 != '\0') {
    return;
  }
  iVar2 = FUN_0c8a9a38(0x140000);
  if (iVar2 == 0) {
    iVar2 = FUN_0c8a9a38(0x140002);
  }
  iVar3 = FUN_0c6e7b48();
  if (iVar3 != 0) {
    FUN_0ca4ef40(6,0,0x2cc775a4,0x2cc0608c,0x2cdd4bcc);
    return;
  }
  iVar3 = FUN_0c8a9a38(0x140005);
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x1a8) & 3) != 0)) {
    FUN_0ca4ef40(6,0,0x2cc775cc,0x2cc0608c,0x2cdd4bcc);
    return;
  }
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  FUN_0c8a99ac(auStack_1c8,0x140005);
  if (iVar2 == 0) {
    FUN_0c8a993c(auStack_1c8,4);
  }
  else {
    FUN_0c8a993c(auStack_1c8,*(undefined1 *)(iVar2 + 0xc));
  }
  FUN_0c8a9264(auStack_1c8,1);
  FUN_0c8a92e4(auStack_1c8,1);
  FUN_0c8a92cc(auStack_1c8,1);
  uVar4 = func_0x0c595b18(param_1);
  if ((uVar4 < 2) && (-1 < *(char *)(iVar1 + 7))) {
    switch(*(int *)(iVar1 + 4) << 1 | (uint)(*(byte *)(iVar1 + 3) >> 7)) {
    case 3:
    case 5:
    case 0xe:
      FUN_0c8a994c(auStack_1c8,6,0);
      FUN_0c9005fc(acStack_1d0,4);
      if (acStack_1d0[0] != '\x01') {
        FUN_0c8a9aa4(auStack_1c8,0x2cc7761c,0x2cc75b34,0);
      }
      break;
    default:
      goto FUN_0c6f518e;
    case 0x13:
      FUN_0c8a994c(auStack_1c8,6,0);
      FUN_0c9005fc(acStack_1d0,4);
      if (acStack_1d0[0] != '\x01') {
        FUN_0c8a9aa4(auStack_1c8,0x2cc7763c,0x2cc775f4,0);
      }
      break;
    case 0x1b:
      FUN_0c902e20(auStack_1c8,8,0);
      FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cc75b34,0);
      break;
    case 0x1f:
      FUN_0c8a994c(auStack_1c8,3,0);
      FUN_0c9005fc(acStack_1d0,4);
      if (acStack_1d0[0] != '\x01') {
        FUN_0c8a9aa4(auStack_1c8,0x2cc73e90,0x2cc775f4,0);
      }
      break;
    case 0x21:
      FUN_0c8a994c(auStack_1c8,4,0);
      break;
    case 0x22:
      FUN_0c8a994c(auStack_1c8,5,0);
      FUN_0c9005fc(acStack_1d0,4);
      if (acStack_1d0[0] != '\x01') {
        FUN_0c8a9aa4(auStack_1c8,0x2cc775fc,0x2cc775f4,0);
      }
      break;
    case 0x36:
      FUN_0c8a9968(auStack_1c8,0x2cc50414,0);
      FUN_0c9005fc(acStack_1d0,4);
      if (acStack_1d0[0] != '\x01') {
        FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cc775f4,0);
      }
      break;
    case 0x3c:
      FUN_0c902e20(auStack_1c8,2,0);
      FUN_0c9005fc(acStack_1d0,4);
      if (acStack_1d0[0] != '\x01') {
        FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cc75b34,0);
      }
      break;
    case 0x51:
      FUN_0c8a994c(auStack_1c8,6,0);
    }
  }
  else {
FUN_0c6f518e:
    FUN_0c902e20(auStack_1c8,4,0);
    FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cd1bbc4,0);
  }
  uVar5 = FUN_0c8a9314(auStack_1c8);
  FUN_0ca4ef40(6,0,0x2cc7766c,0x2cc0608c,0x2cdd4bcc,uVar5);
  return;
}


