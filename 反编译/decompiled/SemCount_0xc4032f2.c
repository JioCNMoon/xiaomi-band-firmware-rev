/* SemCount @ 0xc4032f2 */

undefined4 SemCount(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  char *unaff_r5;
  uint *unaff_r6;
  undefined2 unaff_r7;
  
  if (unaff_r4 < 0xb8) {
LAB_0c40320a:
    if (param_4 == param_1) goto code_r0x0c4031a2;
    if ((param_4 != 0) && (*(int *)(param_4 + 0x1c) != 0)) {
      func_0x0c4c89b4(*(int *)(param_4 + 0x1c),1);
      func_0x0c130d74(6,uRam0c4032fc,uRam0c4032c4,uRam0c4032c0);
    }
    iVar1 = func_0x0c4c8e44(uRam0c4032cc);
    if (iVar1 == 0) {
      *unaff_r6 = 0;
      goto code_r0x0c4031a2;
    }
    uVar2 = func_0x0c4c90a4(uRam0c4032cc);
    if (uVar2 != 0) {
      uVar2 = func_0x0c4c8ca4(uRam0c4032cc);
      if (uVar2 != 0) {
        iVar1 = *(int *)(uVar2 + 0x1c);
        *unaff_r6 = uVar2;
        if ((iVar1 != 0) && (*pcRam0c4032e8 == '\0')) {
          func_0x0c4c8e84(iVar1,0xff);
          func_0x0c4c9204(*(undefined4 *)(*unaff_r6 + 0x1c),1);
          func_0x0c130d74(6,uRam0c403300,uRam0c4032c4,uRam0c4032c0);
        }
        goto code_r0x0c4031a2;
      }
      uVar2 = 0;
    }
  }
  else {
    param_1 = 0x10;
    if (unaff_r4 < 0xb8) {
      *(undefined2 *)(param_2 + 4) = unaff_r7;
      param_4 = *puRam0c4032f8;
      unaff_r6 = puRam0c4032f8;
      goto LAB_0c40320a;
    }
    uVar2 = (uint)*(ushort *)(param_2 + 0xc);
    *(undefined2 *)(uVar2 + 0x3a) = *(undefined2 *)(unaff_r5 + 0xc);
  }
  func_0x0c130d74(3,uRam0c403338,uRam0c403334,uRam0c403330);
  *unaff_r6 = uVar2;
code_r0x0c4031a2:
  iVar1 = func_0x0c3ff5e4();
  if (iVar1 == 0) {
    func_0x0c130d74(6,uRam0c4032f0,uRam0c4032c4,uRam0c4032c0);
    *puRam0c4032f4 = 1;
  }
  else {
    func_0x0c130d74(6,uRam0c4032e4,uRam0c4032c4,uRam0c4032c0);
    if ((*unaff_r5 == '\0') && (*pcRam0c4032e8 == '\0')) {
      func_0x0c402e80();
      func_0x0c130d74(6,uRam0c4032ec,uRam0c4032c4,uRam0c4032c0);
    }
  }
  return 1;
}

