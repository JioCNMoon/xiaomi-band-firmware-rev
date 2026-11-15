// formatProperty @ 0xc2cd490  (thumb)

void formatProperty(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_stack_0000000c;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 10)) {
    uVar4 = 0x2c69228c;
LAB_0c2cd4a2:
    uVar6 = 0x2c6e0d44;
    uVar5 = 0x2c6526b4;
    uVar1 = 6;
  }
  else {
    func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e0d44);
    if (*(char *)param_1[2] == '\x01') {
      func_0x0c06b0e8(6,0x2c6dd0fb,0x2c6526b4,0x2c6e0d44);
      iVar2 = func_0x0c11f9fc(0x200bd12c,0x15,0);
      if (iVar2 < 0) {
        func_0x0c06b0e8(3,0x2c650961,0x2c6e1790,0x2c6dd130);
      }
    }
    else if (*(char *)param_1[2] == '\x04') {
      in_stack_0000000c = 0;
      iVar3 = formatPrimitive(&stack0x0000000c);
      iVar2 = in_stack_0000000c;
      if (iVar3 == -1) {
        if (in_stack_0000000c == 0) {
          return;
        }
        func_0x0c070790(in_stack_0000000c);
        return;
      }
      if (in_stack_0000000c == 0) {
        func_0x0c06b0e8(6,0x2c6dd202,0x2c6526b4,0x2c6e0d44);
        iVar2 = func_0x0c06756c(0x2c651d26);
      }
      else {
        func_0x0c06b0e8(6,0x2c6dd1e2,0x2c6526b4,0x2c6e0d44);
      }
      func_0x0c11fab8(iVar2);
      if (iRam200c90cc != 0) {
        func_0x0c3b5ca0();
        iRam200c90cc = 0;
      }
      uVar4 = 0x2c648f93;
      goto LAB_0c2cd4a2;
    }
    func_0x0c06b0e8(6,0x2c6dd16b,0x2c6526b4,0x2c6e0d44);
    iVar2 = func_0x0c11f9fc(0x200bd12c,0xc,0);
    if (-1 < iVar2) {
      return;
    }
    uVar1 = 3;
    uVar6 = 0x2c6dd1a4;
    uVar5 = 0x2c6e181a;
    uVar4 = 0x2c650961;
  }
  func_0x0c06b0e8(uVar1,uVar4,uVar5,uVar6);
  return;
}


