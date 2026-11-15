//  @ 0xc0e7070  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c0e7128) overlaps instruction at (ram,0x0c0e7126)
    */

int FUN_0c0e7070(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined4 uVar2;
  int unaff_r7;
  char in_OV;
  int iVar3;
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = *(undefined4 *)(param_3 + 4);
  uVar2 = *(undefined4 *)(param_3 + 8);
  iVar3 = param_3 + 0xc;
  if (iVar3 != 0) {
    if (unaff_r5 == 0) {
      func_0x0c06b0e8(6,0x2c640a39,0x2c640109,0x2c64133f,param_2,param_3,param_4);
      FUN_0c0e558c(1,uVar2,uVar1,0x100);
      iVar3 = FUN_0c0e0a50(uVar1);
      if ((iVar3 == 0) && (iVar3 = func_0x0c3451cc(0x200ba4bc,uVar1), iVar3 != 0)) {
        func_0x0c0f4b34(0,0,0);
        func_0x0c0ed5a4(uVar2,0);
      }
      if ((cRam200a0911 != -1) && (iVar3 = func_0x0c06674e(uVar1,0x200ba476,6), iVar3 == 0)) {
        func_0x0c06b0e8(6,0x2c640a5d,0x2c7439c5,0x2c64121f);
        *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
        *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
        func_0x0c454f2c(unaff_r7 + 0x1e0);
        func_0x0c4349c0(0x200ba476,0,6);
      }
      if ((cRam200a0912 != -1) && (iVar3 = func_0x0c06674e(uVar1,0x200ba470,6), iVar3 == 0)) {
        func_0x0c06b0e8(6,0x2c640a88,0x2c7439c5,0x2c64121f);
        func_0x0c4349c0(0x200ba470,0,6);
      }
      if ((cRam200a0910 != -1) && (iVar3 = func_0x0c06674e(0x200bab70,uVar1,6), iVar3 == 0)) {
        func_0x0c06b0e8(6,0x2c640ab7,0x2c7439c5,0x2c64108c);
        func_0x0c0efa34(2);
        func_0x0c4349c0(0x200bab70,0,6);
      }
      iVar3 = func_0x0c06674e(0x200ba510,uVar1,6);
      if (iVar3 == 0) {
        uVar1 = func_0x0c3451e0(0x200ba510);
        func_0x0c06b0e8(6,0x2c640ae1,0x2c7439c5,0x2c64104f,uVar1);
        func_0x0c454f84(0,0x200ba510);
        func_0x0c4349c0(0x200ba510,0,6);
        uRam200ba516 = 0;
        iVar3 = func_0x0c0ea8b0();
      }
    }
    return iVar3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


