// FUN_0c9f3d98 @ 0xc9f3d98  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c9f3d98(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r8;
  int unaff_r9;
  int iVar3;
  bool bVar4;
  uint in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  
  if (param_1 < 2) {
    return (int)*(char *)(param_1 * 0x100 + 0x200ee2c8);
  }
  puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2ccf7700,0x22e);
  do {
    FUN_0ca61c8c(puVar1);
    iVar3 = in_stack_00000018 - *(uint *)(param_4 + 0x98);
    iVar2 = (in_stack_0000001c - *(int *)(param_4 + 0x9c)) -
            (uint)(in_stack_00000018 < *(uint *)(param_4 + 0x98));
    if (in_stack_00000020 < *(int *)(param_4 + 0xa0)) {
      bVar4 = iVar3 == 0;
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 - (uint)bVar4;
    }
    if (iVar2 < 0) {
      iVar3 = 0;
    }
    unaff_r9 = iVar3 + unaff_r9;
    iVar3 = *(int *)(param_4 + 0x68);
    do {
      FUN_0ca46938();
      iVar2 = FUN_0ca1f7a0();
      unaff_r4 = (int *)*unaff_r4;
      unaff_r8 = unaff_r8 + iVar2;
      if ((unaff_r4 == (int *)0x0) || (unaff_r5 <= unaff_r8)) {
        FUN_0c9f3ffc(*(undefined4 *)(unaff_r9 + 0x84),iVar3);
        return unaff_r8;
      }
      iVar3 = unaff_r4[-10];
      param_4 = (int)(unaff_r4 + -0x24);
      unaff_r5 = unaff_r5 - iVar2;
      unaff_r9 = unaff_r4[6];
    } while (iVar3 == 0);
    puVar1 = &stack0x00000018;
  } while( true );
}


