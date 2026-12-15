// FUN_0c6409c0 @ 0xc6409c0  (thumb)

void FUN_0c6409c0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_38 [36];
  
  iVar5 = *(int *)(param_1 + 0xc);
  if ((((iVar5 != 0) && (*(char *)(iVar5 + 0x28) != '\0')) && (*(int *)(iVar5 + 8) != 0)) &&
     (iVar1 = func_0x0c595db0(param_2), iVar1 != 0)) {
    bVar4 = *(char *)(iVar1 + 8) - 3;
    if (*(char *)(iVar5 + 0x29) == '\0') {
      if (1 < bVar4) {
        return;
      }
      *(undefined1 *)(iVar5 + 0x29) = 1;
      if (*(int *)(iVar5 + 0xc) != 0) {
        func_0x0c596cf0();
      }
      if (*(int *)(iVar5 + 0x10) != 0) {
        func_0x0c5964b8(*(int *)(iVar5 + 0x10),1);
      }
    }
    else if (1 < bVar4) {
      return;
    }
    func_0x0c596e18(auStack_38,0,0x20);
    uVar6 = (uint)(0.0 < *(float *)(iVar1 + 10)) * (int)*(float *)(iVar1 + 10) & 0xffff;
    uVar2 = FUN_0ca41974(0x2cc522e8);
    if (uVar6 < 0x16) {
      uVar2 = FUN_0ca41974(0x2cc522e8);
    }
    else if (uVar6 < 0x43) {
      uVar2 = FUN_0ca41974(0x2cc522f4);
    }
    else if (uVar6 < 0x70) {
      uVar2 = FUN_0ca41974(0x2cc52300);
    }
    else if (uVar6 < 0x9d) {
      uVar2 = FUN_0ca41974(0x2cc5230c);
    }
    else if (uVar6 < 0xca) {
      uVar2 = FUN_0ca41974(0x2cc52318);
    }
    else if (uVar6 < 0xf7) {
      uVar2 = FUN_0ca41974(0x2cc52324);
    }
    else if (uVar6 < 0x124) {
      uVar2 = FUN_0ca41974(0x2cc52330);
    }
    else if (uVar6 < 0x151) {
      uVar2 = FUN_0ca41974(0x2cc5233c);
    }
    FUN_0ca46938(auStack_38,0x20,0x2cbe8de4,uVar2);
    if (*(int *)(iVar5 + 0x14) != 0) {
      func_0x0c595c20(*(int *)(iVar5 + 0x14),auStack_38);
      func_0x0c5974f0(*(undefined4 *)(iVar5 + 0x14));
    }
    if (*(int *)(iVar5 + 0x18) != 0) {
      func_0x0c5973b8(*(int *)(iVar5 + 0x18),0x2cc52348,
                      (uint)(0.0 < *(float *)(iVar1 + 10)) * (int)*(float *)(iVar1 + 10) & 0xffff);
    }
    if (*(int *)(iVar5 + 0x1c) != 0) {
      sVar3 = (short)(int)(*(float *)(iVar1 + 10) * 4.4333334 + -798.0);
      func_0x0c597290(*(int *)(iVar5 + 0x1c),2,(int)sVar3,0x104);
      if (*(int *)(iVar5 + 0x20) != 0) {
        if (sVar3 < 1) {
          sVar3 = sVar3 + 0x63c;
        }
        else {
          sVar3 = sVar3 + -0x63c;
        }
        func_0x0c597290(*(int *)(iVar5 + 0x20),2,(int)sVar3,0x104);
      }
    }
    if (*(int *)(iVar5 + 4) != 0) {
      FUN_0c8abdb0();
    }
  }
  return;
}


