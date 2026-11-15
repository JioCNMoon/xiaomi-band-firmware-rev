/* rM @ 0xc37e630 */

undefined4 rM(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  code *in_r3;
  int *unaff_r4;
  int unaff_r5;
  int iVar6;
  code *unaff_r8;
  
  iVar4 = (*in_r3)();
  if (*(code **)(*unaff_r4 + 0x38) == unaff_r8) {
    if (iVar4 == 0) {
LAB_0c37e650:
      func_0x0c130d74(3,uRam0c37e678,uRam0c37e66c);
      return 0;
    }
    piVar5 = unaff_r4 + 0x12;
  }
  else {
    piVar5 = (int *)(**(code **)(*unaff_r4 + 0x38))();
    if ((iVar4 == 0) || (piVar5 == (int *)0x0)) goto LAB_0c37e650;
  }
  iVar4 = *(int *)(iVar4 + 0x28);
  iVar6 = piVar5[10];
  if ((iVar4 != 0) && (iVar6 != 0)) {
    if (*(int *)(iVar4 + 0x14) == 0) {
      func_0x0c130d74(7,uRam0c37e670,uRam0c37e66c);
      unaff_r4[0x2a] = 0;
      *(undefined2 *)(unaff_r4 + 0x2b) = 0x300;
    }
    else {
      unaff_r4[0x2a] = *(int *)(iVar4 + 0xc);
      *(undefined1 *)(unaff_r4 + 0x2b) = *(undefined1 *)(iVar4 + 0x10);
      uVar3 = func_0x0c5fbb0c();
      uVar2 = uRam0c37e674;
      uVar1 = uRam0c37e66c;
      *(undefined1 *)((int)unaff_r4 + 0xad) = uVar3;
      func_0x0c130d74(7,uVar2,uVar1,(char)unaff_r4[0x2b]);
    }
    if (unaff_r5 != 0) {
      *(undefined2 *)((int)unaff_r4 + 0xae) = *(undefined2 *)(iVar6 + 0xc);
      *(undefined2 *)(unaff_r4 + 0x2c) = *(undefined2 *)(iVar6 + 0xe);
      *(undefined2 *)((int)unaff_r4 + 0xb2) = *(undefined2 *)(iVar6 + 0x10);
      *(undefined2 *)(unaff_r4 + 0x2d) = *(undefined2 *)(iVar6 + 0x12);
    }
    return 1;
  }
  func_0x0c130d74(3,uRam0c37e67c,uRam0c37e66c);
  return 0;
}

