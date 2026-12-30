// FUN_0c2f00c8 @ 0xc2f00c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c2f00c8(void)

{
  int *piVar1;
  int iVar2;
  byte in_r3;
  code *pcVar3;
  int *unaff_r4;
  undefined1 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  char in_OV;
  uint auStack_18 [3];
  
  if (in_OV != '\0') {
    FUN_0c2efff0();
    *(undefined1 *)(unaff_r7 + 4) = unaff_r6;
    piVar1 = piRam200d2260;
    uRam200d05d0 = unaff_r5;
    if (piRam200d2260 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piRam200d2260 + 0x20))(piRam200d2260,unaff_r7 + 4);
    }
    return piVar1;
  }
  if (0x6e < (int)unaff_r4) {
LAB_0c2f0102:
    *(byte *)unaff_r4 = in_r3 + 1;
    *(undefined4 *)register0x00000054 = 0;
    *(undefined4 *)((int)register0x00000054 + 4) = 0;
    piVar1 = (int *)FUN_0c099a74(0x200d2838,&UNK_0c374201,10,0);
    return piVar1;
  }
  if (0x6e < (int)unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)unaff_r4 < 0x6f) {
    if (!SBORROW4((int)unaff_r4,0x6e)) goto LAB_0c2f01a8;
    register0x00000054 = (BADSPACEBASE *)auStack_18;
    unaff_r4 = (int *)0x200d29ca;
    auStack_18[0] = (uint)bRam200d29ca;
    FUN_0c06b0e8(6,0x2c6edc8b,0x2c67b27d,0x2c6efb93);
    in_r3 = bRam200d29ca;
    goto LAB_0c2f0102;
  }
  unaff_r4 = (int *)FUN_0c2feef0(0xd,unaff_r7 + 4);
  if (unaff_r4 == (int *)0x0) {
    iVar2 = *(int *)(unaff_r7 + 4);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
      unaff_r4 = (int *)0xfffffff7;
      goto LAB_0c2f01a8;
    }
    if ((*(int *)(iVar2 + 8) == 0) ||
       (pcVar3 = *(code **)(*(int *)(iVar2 + 8) + 0x3c), pcVar3 == (code *)0x0)) {
      unaff_r4 = (int *)0xffffffa1;
      goto LAB_0c2f01a8;
    }
    unaff_r4 = (int *)(*pcVar3)();
  }
  if (-1 < (int)unaff_r4) {
    return unaff_r4;
  }
LAB_0c2f01a8:
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -(int)unaff_r4;
  return (int *)0xffffffff;
}


