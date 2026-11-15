/* SeApi_shutdown_upper_layer @ 0xc8869e0 */

void SeApi_shutdown_upper_layer(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  uint in_r12;
  uint in_lr;
  
code_r0x0c8869e0:
  uVar2 = unaff_r5 - param_4 * param_2;
  do {
    piVar4 = *(int **)(*unaff_r9 + uVar2 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if (in_lr == 0) {
        do {
          if (unaff_r5 == piVar4[1]) {
            if (piVar4[2] == unaff_r5) {
              if (param_1 == 0) goto code_r0x0c886980;
              goto code_r0x0c8869c6;
            }
          }
          else if (uVar2 != (in_r12 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar4[1];
          if (unaff_r5 == uVar5) {
            if (piVar4[2] != unaff_r5) goto code_r0x0c88696a;
            if (param_1 != 0) {
code_r0x0c8869c6:
              func_0x0c15dc94();
            }
code_r0x0c886980:
            func_0x0c15d214();
            param_1 = 1;
            break;
          }
          if (uVar5 < param_4) {
            if (uVar2 == uVar5) goto code_r0x0c88696a;
            break;
          }
          if (uVar2 != uVar5 - param_4 * (uVar5 / param_4)) break;
code_r0x0c88696a:
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
    unaff_r6 = unaff_r6 + -1;
    unaff_r5 = unaff_r5 << 1;
    if ((unaff_r6 == 0) || (param_4 = unaff_r9[1], param_4 == 0)) {
      uVar1 = unaff_r8[1];
      uVar3 = unaff_r8[2];
      *unaff_r10 = *unaff_r8;
      unaff_r10[1] = uVar1;
      unaff_r10[2] = uVar3;
      return;
    }
    in_r12 = param_4 - 1;
    in_lr = param_4 & in_r12;
    if (in_lr != 0) break;
    uVar2 = unaff_r5 & in_r12;
  } while( true );
  param_2 = unaff_r5;
  if (param_4 <= unaff_r5) {
    param_2 = unaff_r5 / param_4;
  }
  goto code_r0x0c8869e0;
}

