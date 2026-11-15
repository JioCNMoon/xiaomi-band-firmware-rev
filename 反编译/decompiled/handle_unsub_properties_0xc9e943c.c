/* handle_unsub_properties @ 0xc9e943c */

undefined4 handle_unsub_properties(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  *param_2 = unaff_r4;
  while( true ) {
    uVar1 = uRam0c9e947c;
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    while (iVar4 = unaff_r6 + unaff_r10 * 0xc, *(ushort *)(unaff_r6 + unaff_r10 * 0xc) != unaff_r5)
    {
      unaff_r10 = unaff_r10 + 1;
      if ((int)param_2 <= unaff_r10) {
        return 0;
      }
    }
    uVar2 = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    func_0x0c60c748(uVar3,uVar1,uVar2);
    *(undefined2 *)(unaff_r6 + unaff_r10 * 0xc) = 0xffff;
    *(undefined4 *)(iVar4 + 8) = 0xfffffffe;
    func_0x0ca00afc();
    *(undefined4 *)(iVar4 + 4) = 0;
    param_2 = *(undefined4 **)(unaff_r8 + 8);
    unaff_r10 = unaff_r10 + 1;
    if ((int)param_2 <= unaff_r10) break;
    unaff_r6 = *(int *)(unaff_r8 + 0xc);
  }
  return 0;
}

