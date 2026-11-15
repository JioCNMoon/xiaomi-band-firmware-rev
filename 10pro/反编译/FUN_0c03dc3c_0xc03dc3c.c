// FUN_0c03dc3c @ 0xc03dc3c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c03dc7c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c03dc80) */
/* WARNING: Removing unreachable block (ram,0x0c03dc82) */

void FUN_0c03dc3c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_lr;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_14 [12];
  
  iVar2 = *(int *)((iRam200f987c + 0x1be) * 4 + 0x200f917c);
  if (iVar2 == 0) {
    iVar2 = 0x200f9178;
    if (iRam200f9178 != 0) {
SUB_0c03d0bc:
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r6;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
      *(int *)((int)register0x00000054 + -0x14) = iVar2;
      *(undefined4 *)((int)register0x00000054 + -0x18) = param_3;
      puVar3 = (undefined4 *)((int)register0x00000054 + -0x1c);
      *puVar3 = param_2;
      *(undefined4 *)((int)register0x00000054 + -0x20) = 0x200f917c;
      *(undefined4 *)((int)register0x00000054 + -0x10) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x14) = 0xffffffff;
      *puVar3 = 0x200f917c;
      *(undefined1 *)((int)register0x00000054 + -0xc) = 2;
      iVar2 = func_0x0c04424c(5,puVar3);
      if ((iVar2 == 0) || (iVar2 = func_0x0c03d094(), iVar2 == 0)) {
        func_0x0c04cf44();
        iRam200f9178 = 0;
      }
      return;
    }
  }
  else {
    param_3 = 1;
    iVar1 = MF(0x200f917c,0xa00);
    if ((iVar1 == 0) && (iVar1 = TH(), iVar1 == 0)) {
      uVar4 = NF(0x200f917c);
      param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        in_lr = 0xc03dc81;
        unaff_r4 = 0x200f917c;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        goto SUB_0c03d0bc;
      }
    }
  }
  return;
}


