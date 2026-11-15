/* Yacutesmall @ 0xc410624 */

/* WARNING: Instruction at (ram,0x0c4106c4) overlaps instruction at (ram,0x0c4106c2)
    */
/* WARNING: Control flow encountered bad instruction data */

int Yacutesmall(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r4;
  uint uVar3;
  int unaff_r5;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 in_cr2;
  uint uStack_1c;
  
  if (param_1 == 0) {
LAB_0c41069c:
    unaff_r7 = (uint *)((int)register0x00000054 + -0x14);
    iVar1 = func_0x0c4c822c(param_2);
    uVar3 = param_2;
    unaff_r8 = param_1;
    if (iVar1 != 0) {
      uVar3 = 1;
      param_1 = param_2;
code_r0x0c410718:
      iVar1 = func_0x0c4c8734(param_1,uVar3);
      unaff_r5 = iVar1;
      goto code_r0x0c4106fa;
    }
code_r0x0c4106ac:
    uVar2 = func_0x0c4c8dac(uVar3,iVar1);
    unaff_r5 = func_0x0c4c8f84(uVar3);
    if (*(int *)(unaff_r8 + 4) == 0xc15) {
      *(undefined1 *)((int)unaff_r7 + 6) = 0x22;
      *(undefined2 *)((int)unaff_r7 + 4) = 0x2224;
      func_0x0c4c8d0c(uVar3,*(undefined4 *)((int)unaff_r7 + 4),iVar1);
      func_0x0c4c844c(uVar3,0xff,iVar1);
      func_0x0c4c87c4(uVar3,iVar1,iVar1);
      *(undefined1 *)((int)unaff_r7 + 10) = 0x19;
      *(undefined2 *)((int)unaff_r7 + 8) = 0x1919;
      func_0x0c4c8d0c(uVar3,*(undefined4 *)((int)unaff_r7 + 8),iVar1);
      func_0x0c4c7ff4(uVar2,uRam0c4107a0);
    }
    else if (*(int *)(unaff_r8 + 4) == 0xd15) {
      *(char *)((int)unaff_r7 + 0xe) = (char)iVar1;
      *(undefined2 *)((int)unaff_r7 + 0xc) = 0xb0ff;
      func_0x0c4c8d0c(uVar3,*(undefined4 *)((int)unaff_r7 + 0xc),iVar1);
      func_0x0c4c7ff4(uVar2,uRam0c4107a4);
    }
    func_0x0c4c91dc(uVar2,1,10);
    func_0x0c3ff8ec(unaff_r5,uRam0c410790,0xff,0);
    param_4 = 0xfffffff8;
  }
  else {
    if (unaff_r4 < 0xd1) {
      if (unaff_r4 >= 0xd1) {
        iVar1 = func_0x0c125c8c(uRam0c410674);
        return iVar1;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar3 = param_2;
    if (unaff_r4 < 0xb8) goto code_r0x0c410718;
    uVar3 = unaff_r4 + 0x30;
    coprocessor_store(0,in_cr2,uVar3);
    if (0xb7 < unaff_r4) {
      if (0xb7 < uVar3) {
        if (0xb7 < uVar3) {
          return iRam0c410650;
        }
        register0x00000054 = (BADSPACEBASE *)&uStack_1c;
        uStack_1c = uVar3;
        goto LAB_0c41069c;
      }
      iVar1 = param_1 + 4;
      goto code_r0x0c4106ac;
    }
  }
  iVar1 = func_0x0c4c91dc(unaff_r5,4,0x16,param_4);
code_r0x0c4106fa:
  if (unaff_r5 != 0) {
    if (*(int *)(iRam0c410794 + 0x13c) != 0) {
      iVar1 = func_0x0c4c8db4(unaff_r5,uRam0c41079c);
      return iVar1;
    }
    iVar1 = func_0x0c4c94e4(unaff_r5,uRam0c410798);
  }
  return iVar1;
}

