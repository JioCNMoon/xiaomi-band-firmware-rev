//  @ 0xc2e3a98  (thumb)

/* WARNING: Instruction at (ram,0x0c2e3ad6) overlaps instruction at (ram,0x0c2e3ad4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2e3ab8) */

void FUN_0c2e3a98(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  undefined4 uVar4;
  int unaff_r6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(in_r3 + 0x44);
  if (unaff_r6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_hlt(0x2c);
  if (iVar3 == 0) {
    uVar4 = 0x2c6d3cc5;
  }
  else {
    iVar1 = func_0x0c1debbc();
    if (iVar1 == 0) {
      uVar4 = 0x2c6e6d96;
    }
    else {
      func_0x0c2eee14(iVar1,0x200c90b8,0xff,0);
      uVar4 = func_0x0c0645e0(0x2c6e6da8);
      func_0x0c1e3e08(iVar1,uVar4);
      func_0x0c1c303a(iVar1,0xff999999,0);
      func_0x0c1bafe2(iVar1,1,0x10,0x4c);
      *(int *)(iVar3 + 4) = iVar1;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      func_0x0c471dd4(&uStack_28);
      iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6dc0);
      if ((iVar2 == 0) || (iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6d1c), iVar2 == 0)) {
        func_0x0c1b913a(iVar1,0x130);
        func_0x0c1e44d8(iVar1,3);
      }
      iVar1 = func_0x0c3c86e4(0xc);
      if (iVar1 == 0) {
        uVar4 = 0x2c6e6dc6;
      }
      else {
        func_0x0c2eee14(iVar1,0x200caba4,0xff,0);
        func_0x0c3cde14(iVar1,0x2c6b86ba);
        func_0x0c1bafe2(iVar1,1,0x10,0x7a);
        *(int *)(iVar3 + 8) = iVar1;
        iVar1 = func_0x0c1debbc(0xc);
        if (iVar1 == 0) {
          uVar4 = 0x2c6e6ddd;
        }
        else {
          func_0x0c2eee14(iVar1,0x200c90b8,0x99,0);
          uVar4 = func_0x0c0645e0(0x2c6e6dee);
          func_0x0c1e3e08(iVar1,uVar4);
          func_0x0c1bafe2(iVar1,1,0x10,0xe3);
          *(int *)(iVar3 + 0xc) = iVar1;
          iVar1 = func_0x0c3c86e4(0xc);
          if (iVar1 != 0) {
            func_0x0c2eee14(iVar1,0x200caba4,0xff,0);
            func_0x0c3cde14(iVar1,0x2c6b86ba);
            func_0x0c1bafe2(iVar1,1,0x10,0x111);
            *(int *)(iVar3 + 0x10) = iVar1;
            return;
          }
          uVar4 = 0x2c6e6e05;
        }
      }
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8734,uVar4);
  return;
}


