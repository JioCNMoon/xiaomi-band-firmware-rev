// FUN_0c0a26a8 @ 0xc0a26a8  (FUN_0c3a2658)

undefined4 FUN_0c0a26a8(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  cVar1 = *(char *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  if (cVar1 == '\0') {
    func_0x0c0ada18(param_3,uVar4,0xc);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        param_3[4] = '\x01';
        param_3[5] = '\0';
        param_3[6] = '\x01';
        param_3[7] = '\0';
        param_3[1] = '\x0e';
        goto LAB_0c0a26c8;
      }
      uVar4 = 0xa1;
      uVar3 = 0x2cb3812c;
      goto LAB_0c0a26f8;
    }
    uVar3 = func_0x0c0a9bcc(uVar4);
    iVar2 = func_0x0c0ada6c(uVar3,0x2cc198f0);
    if (iVar2 != 0) {
      uVar4 = func_0x0c0a9bcc(uVar4);
      iVar2 = func_0x0c0ada6c(uVar4,0x2cb380c8);
      if (iVar2 != 0) {
        return 0;
      }
    }
    iVar2 = func_0x0c0a97b8(param_2 + 0x14,param_3,0xc,aiStack_1c);
    if ((iVar2 != 0) || (aiStack_1c[0] != 0xc)) {
      func_0x0c0a9fa0(2,0x2cb380cc,0x86,0x2cce5038,0x2cb38110,iVar2);
      return 0;
    }
    if (*param_3 != '\x19') {
      Yx(param_3);
    }
    *(ushort *)(param_3 + 2) = *(ushort *)(param_3 + 2) | 0x20;
  }
  if (param_3[1] != '\0') {
LAB_0c0a26c8:
    if (*param_3 != '\x19') {
      *(ushort *)(param_3 + 2) = *(ushort *)(param_3 + 2) & 0xfffe;
    }
    return 1;
  }
  uVar4 = 0xa6;
  uVar3 = 0x2cb38154;
LAB_0c0a26f8:
  func_0x0c0a9fa0(2,0x2cb380cc,uVar4,0x2cce5038,uVar3);
  return 0;
}


