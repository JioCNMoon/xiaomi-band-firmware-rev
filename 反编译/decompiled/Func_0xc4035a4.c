/* Func @ 0xc4035a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Func(void)

{
  ushort uVar1;
  undefined4 uVar2;
  uint *puVar3;
  code *in_r3;
  uint unaff_r4;
  char *unaff_r5;
  int iVar4;
  undefined4 *unaff_r7;
  int unaff_r8;
  char in_CY;
  int in_stack_000000d0;
  
  if (in_CY == '\0') {
    unaff_r8 = func_0x0c4c8ca4();
    uVar2 = uRam0c403590;
    if (unaff_r8 == 0) {
      func_0x0c130d74(3,uRam0c4035b4,uRam0c40359c,uRam0c4035b0);
      uVar2 = uRam0c403590;
    }
LAB_0c4034be:
    func_0x0c4c7edc(uVar2);
    in_r3 = *(code **)(unaff_r4 + 0x14);
    uRam2010d389 = 1;
    if (in_r3 == (code *)0x0) goto code_r0x0c4034d4;
  }
  else {
    uVar2 = 0x10;
    if (in_CY == '\0') goto LAB_0c4034be;
    *(undefined2 *)(unaff_r4 + 0x3a) = 0x10;
    if (0xb7 < unaff_r4) {
      uVar1 = *(ushort *)(in_stack_000000d0 + 0x14);
      puVar3 = (uint *)func_0x0c4c90a4(uRam0c4035f4,in_stack_000000d0,*unaff_r7,in_r3,unaff_r7[1],
                                       unaff_r7[2],unaff_r7 + 4);
      uVar2 = uRam0c4035f4;
      while( true ) {
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
        if ((uint)uVar1 == *puVar3) break;
        puVar3 = (uint *)func_0x0c4c8864(uVar2);
      }
      return 1;
    }
  }
  (*in_r3)();
code_r0x0c4034d4:
  iVar4 = *(int *)(unaff_r4 + 0x1c);
  if (iVar4 != 0) {
    func_0x0c4c89b4(iVar4,1);
    func_0x0c4c8b14(iVar4);
  }
  func_0x0c4c7afc();
  iVar4 = func_0x0c4c8e44(uRam0c403590);
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c90a4(uRam0c403590);
    if ((iVar4 != 0) && (iVar4 = func_0x0c4c8ca4(uRam0c403590), iVar4 != 0)) {
      if (*unaff_r5 != '\0') {
        return iVar4;
      }
      *_Func = iVar4;
      if (unaff_r8 == iVar4) {
        return iVar4;
      }
      if (*(int *)(iVar4 + 0x1c) == 0) {
        return 0;
      }
      func_0x0c4c8e84(*(int *)(iVar4 + 0x1c),0xff);
      iVar4 = func_0x0c4c9204(*(undefined4 *)(iVar4 + 0x1c),1);
      return iVar4;
    }
    iVar4 = func_0x0c130d74(3,uRam0c4035b4,uRam0c40359c,uRam0c4035b0);
  }
  if (*unaff_r5 != '\0') {
                    /* WARNING: Read-only address (ram,0x0c4035a4) is written */
    return iVar4;
  }
  *_Func = 0;
  return iVar4;
}

