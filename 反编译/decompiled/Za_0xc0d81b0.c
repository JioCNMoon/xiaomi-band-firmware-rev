/* Za @ 0xc0d81b0 */

undefined4 Za(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  undefined8 *puVar4;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  undefined8 unaff_d8;
  undefined8 uVar5;
  int in_stack_00000000;
  int in_stack_00000004;
  int iStack00000008;
  
  do {
    if (in_NG == in_OV) {
      unaff_r4 = unaff_r4 + 1;
      if (in_stack_00000000 <= unaff_r4) {
        return 0;
      }
      unaff_r5 = 0;
    }
    else {
      iStack00000008 = unaff_r5 << 3;
      *(undefined8 *)(*(int *)(unaff_r10 + unaff_r4 * 4) + unaff_r5 * 8) = unaff_d8;
      for (iVar3 = 0; iVar3 < unaff_r8; iVar3 = iVar3 + 1) {
        puVar4 = (undefined8 *)(*(int *)(unaff_r10 + unaff_r4 * 4) + iStack00000008);
        puVar1 = (undefined4 *)(*(int *)(in_stack_00000004 + unaff_r4 * 4) + iVar3 * 8);
        puVar2 = (undefined4 *)(*(int *)(unaff_r11 + unaff_r5 * 4) + iVar3 * 8);
        uVar5 = func_0x0c67df00(*puVar1,puVar1[1],*puVar2,puVar2[1]);
        uVar5 = func_0x0c67db94(*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4),(int)uVar5,
                                (int)((ulonglong)uVar5 >> 0x20));
        *puVar4 = uVar5;
      }
      unaff_r5 = unaff_r5 + 1;
    }
    in_OV = SBORROW4(unaff_r5,unaff_r9);
    in_NG = unaff_r5 - unaff_r9 < 0;
  } while( true );
}

