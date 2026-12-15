// FUN_0c9e5588 @ 0xc9e5588  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c9e55f0) overlaps instruction at (ram,0x0c9e55ee)
    */
/* WARNING: Removing unreachable block (ram,0x0c9e567e) */
/* WARNING: Removing unreachable block (ram,0x0c9e569c) */
/* WARNING: Removing unreachable block (ram,0x0c9e56a0) */
/* WARNING: Removing unreachable block (ram,0x0c9e571c) */
/* WARNING: Removing unreachable block (ram,0x0c9e5724) */
/* WARNING: Removing unreachable block (ram,0x0c9e56a4) */
/* WARNING: Removing unreachable block (ram,0x0c9e56a8) */
/* WARNING: Removing unreachable block (ram,0x0c9e56ac) */
/* WARNING: Removing unreachable block (ram,0x0c9e572c) */
/* WARNING: Removing unreachable block (ram,0x0c9e573a) */
/* WARNING: Removing unreachable block (ram,0x0c9e56b0) */
/* WARNING: Removing unreachable block (ram,0x0c9e56b4) */
/* WARNING: Removing unreachable block (ram,0x0c9e56b6) */
/* WARNING: Removing unreachable block (ram,0x0c9e56ba) */
/* WARNING: Removing unreachable block (ram,0x0c9e56c6) */
/* WARNING: Removing unreachable block (ram,0x0c9e56ca) */
/* WARNING: Removing unreachable block (ram,0x0c9e56ce) */
/* WARNING: Removing unreachable block (ram,0x0c9e56dc) */
/* WARNING: Removing unreachable block (ram,0x0c9e56e4) */
/* WARNING: Removing unreachable block (ram,0x0c9e56d0) */
/* WARNING: Removing unreachable block (ram,0x0c9e56ec) */
/* WARNING: Removing unreachable block (ram,0x0c9e574e) */
/* WARNING: Removing unreachable block (ram,0x0c9e56f6) */
/* WARNING: Removing unreachable block (ram,0x0c9e56fa) */
/* WARNING: Removing unreachable block (ram,0x0c9e5702) */
/* WARNING: Removing unreachable block (ram,0x0c9e570c) */
/* WARNING: Removing unreachable block (ram,0x0c9e5710) */
/* WARNING: Removing unreachable block (ram,0x0c9e5712) */
/* WARNING: Removing unreachable block (ram,0x0c9e5714) */
/* WARNING: Removing unreachable block (ram,0x0c9e56d4) */
/* WARNING: Removing unreachable block (ram,0x0c9e5762) */

uint FUN_0c9e5588(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint unaff_r5;
  byte bVar5;
  undefined4 unaff_r11;
  char cVar6;
  undefined4 in_cr5;
  undefined4 in_cr15;
  undefined1 uStack_21;
  
  FUN_0c9f2dec(0,2);
  if (param_3 < uRam2012d5d0) {
    cVar6 = '\0';
    FUN_0ca3dfe4(0x2ccf6254,0x229);
    if (cVar6 != '\0') {
      coprocessor_moveto(0xb,1,0,unaff_r11,in_cr15,in_cr5);
      goto code_r0x0c9e55f4;
    }
LAB_0c9e5618:
    unaff_r5 = FUN_0ca42b98(0x2012d5b8);
    if ((int)unaff_r5 < 0) {
      FUN_0ca4ef40(0xa04,0,0x2ccf629c,0x2ce24bc4);
      return unaff_r5;
    }
  }
  else {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (((uVar3 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) && (bRam200b9214 < 8))
    goto LAB_0c9e5618;
    uStack_21 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      uStack_21 = (undefined1)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    unaff_r5 = 0;
  }
  func_0x0cbbb250();
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar5 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0cbbaf38(0,param_1 + -0x28000000,param_2,param_3,1);
  func_0x0cbbb460(0,1);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  func_0x0cbbb250();
  if (unaff_r5 != 0) {
    FUN_0ca4ef40(0xa04,0,0x2ccf6300,0x2ce24bc4,param_1,param_2,param_3,0,unaff_r5);
    FUN_0c9e5270(&uStack_21,0);
    return 0xffffffff;
  }
code_r0x0c9e55f4:
  FUN_0c9e5270(&uStack_21,unaff_r5);
  return param_3;
}


