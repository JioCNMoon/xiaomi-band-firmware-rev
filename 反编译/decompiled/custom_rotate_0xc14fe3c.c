/* custom_rotate @ 0xc14fe3c */

void custom_rotate(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_r4;
  undefined4 *unaff_r5;
  code *unaff_r6;
  char in_CY;
  
code_r0x0c14fe3c:
  if (in_CY != '\0') {
code_r0x0c14fe3e:
    if ((int)((uint)*(byte *)(unaff_r5 + 0x26) << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r5[0x28],unaff_r5[0x26] & 0xfffffffe);
      param_4 = (undefined4 *)unaff_r5[2];
    }
    if (param_4 != (undefined4 *)0x0) {
      unaff_r5[3] = param_4;
      if (param_4 != unaff_r5 + 6) {
        func_0x0c6888b8(param_4,unaff_r5[4] - (int)param_4);
      }
    }
    *unaff_r5 = uRam0c14fe8c;
    func_0x0c15ca9c();
    return;
  }
  do {
    piVar1 = (int *)param_4[unaff_r4];
    if (piVar1 != (int *)0x0) {
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + -1;
      if (iVar3 == 0) {
        pcVar2 = *(code **)(*piVar1 + 8);
        if (pcVar2 == unaff_r6) break;
        (*pcVar2)();
      }
      param_4 = (undefined4 *)unaff_r5[2];
      param_2 = unaff_r5[3];
    }
    unaff_r4 = unaff_r4 + 1;
    if ((uint)(param_2 - (int)param_4 >> 2) <= unaff_r4) goto code_r0x0c14fe3e;
  } while( true );
  (**(code **)(*piVar1 + 4))();
  param_4 = (undefined4 *)unaff_r5[2];
  param_2 = unaff_r5[3];
  unaff_r4 = unaff_r4 + 1;
  in_CY = (uint)(param_2 - (int)param_4 >> 2) <= unaff_r4;
  goto code_r0x0c14fe3c;
}

