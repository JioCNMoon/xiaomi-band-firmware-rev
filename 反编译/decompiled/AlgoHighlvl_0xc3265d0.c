/* AlgoHighlvl @ 0xc3265d0 */

void AlgoHighlvl(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar3;
  
  do {
    if (param_1 == 0) {
      func_0x0c130d74(3,uRam0c326614,uRam0c326604,unaff_r6);
code_r0x0c32658a:
      iVar2 = unaff_r4[1];
      *(int *)unaff_r4[2] = iVar2;
      *(int *)(iVar2 + 4) = unaff_r4[2];
      func_0x0c13904c();
      return;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r8;
    iVar2 = func_0x0c110aec();
    *unaff_r4 = iVar2;
    if (-1 < iVar2) {
      return;
    }
    piVar1 = (int *)func_0x0c124610();
    iVar3 = *piVar1;
    func_0x0c130d74(3,uRam0c326600);
    iVar2 = *(int *)(unaff_r7 + 4) + -1;
    *(int *)(unaff_r7 + 4) = iVar2;
    if ((iVar2 == 0) || (iVar3 != 2)) goto code_r0x0c32658a;
    iVar2 = func_0x0c130cc8();
    if ((iVar2 == 0) || (0x1e < iVar2 - unaff_r5)) {
      func_0x0c130d74(3,uRam0c326608,uRam0c326604);
      goto code_r0x0c32658a;
    }
    func_0x0c130c2c(iRam0c32660c);
    unaff_r6 = iRam0c32660c;
    *(undefined1 *)(iRam0c32660c + (iVar2 - unaff_r5) + 1) = 0;
    func_0x0c130d74(6,uRam0c326610);
    param_1 = func_0x0c326458(unaff_r6);
  } while( true );
}

