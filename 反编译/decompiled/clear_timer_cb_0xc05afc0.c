/* clear_timer_cb @ 0xc05afc0 */

void clear_timer_cb(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  uint in_r12;
  int in_lr;
  bool bVar3;
  
  bVar3 = ((uint)param_1 & 0x10000) != 0;
  iVar1 = (int)param_1 << 0x10;
  do {
    if (bVar3) {
      iVar1 = param_4 + -1;
      if (param_4 + -1 != 0) {
        iVar1 = in_lr;
      }
      param_1[0xb] = unaff_r5;
      param_1[9] = iVar1;
code_r0x0c05afd4:
      do {
        uVar2 = param_1[8];
        param_1[10] = in_r12 & 0xff;
        while( true ) {
          iVar1 = param_1[7];
          uVar2 = (uVar2 & 0x7fffff) << 8;
          param_1[7] = iVar1 * 0x100;
          param_1[8] = uVar2;
          param_1[5] = param_1[5] + 8;
          if (0x800000 < (uint)(iVar1 * 0x100)) {
            return;
          }
          in_r12 = uVar2 >> 0x17;
          if (in_r12 != 0xff) break;
          param_1[9] = param_1[9] + 1;
        }
        if (-1 < param_1[10]) {
          iVar1 = param_1[6];
          if ((uint)(param_1[2] + iVar1) < (uint)param_1[1]) {
            param_1[6] = iVar1 + 1;
            *(char *)(*param_1 + iVar1) = (char)param_1[10];
            iVar1 = param_1[0xb];
          }
          else {
            iVar1 = -1;
          }
          param_1[0xb] = iVar1;
        }
        param_4 = param_1[9];
      } while (param_4 == 0);
      unaff_r6 = 0xff;
    }
    else {
      param_1[6] = unaff_r4;
      *(undefined1 *)(*param_1 + iVar1) = unaff_r6;
      param_4 = param_1[9] + -1;
      param_1[9] = param_4;
      if (param_4 == 0) goto code_r0x0c05afd4;
    }
    iVar1 = param_1[6];
    bVar3 = (uint)param_1[1] <= (uint)(param_1[2] + iVar1);
    unaff_r4 = iVar1 + 1;
  } while( true );
}

