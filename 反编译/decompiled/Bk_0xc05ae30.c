/* Bk @ 0xc05ae30 */

void Bk(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int in_r12;
  uint uVar3;
  
  do {
    while( true ) {
      iVar2 = param_1[7];
      param_4 = (param_4 & 0x7fffff) << 8;
      param_1[7] = iVar2 * 0x100;
      param_1[8] = param_4;
      param_1[5] = param_1[5] + 8;
      if (0x800000 < (uint)(iVar2 * 0x100)) {
        return;
      }
      uVar3 = param_4 >> 0x17;
      if (uVar3 != 0xff) break;
      param_1[9] = param_1[9] + 1;
    }
    if (-1 < param_1[10]) {
      iVar2 = param_1[6];
      if ((uint)(param_1[2] + iVar2) < (uint)param_1[1]) {
        param_1[6] = iVar2 + 1;
        *(char *)(*param_1 + iVar2) = (char)param_1[10];
        iVar2 = param_1[0xb];
      }
      else {
        iVar2 = -1;
      }
      param_1[0xb] = iVar2;
    }
    iVar2 = param_1[9];
    while (iVar2 != 0) {
      iVar1 = param_1[6];
      if ((uint)param_1[1] <= (uint)(param_1[2] + iVar1)) {
        iVar1 = iVar2 + -1;
        if (iVar2 + -1 != 0) {
          iVar1 = in_r12;
        }
        param_1[0xb] = unaff_r5;
        param_1[9] = iVar1;
        break;
      }
      param_1[6] = iVar1 + 1;
      *(undefined1 *)(*param_1 + iVar1) = 0xff;
      iVar2 = param_1[9] + -1;
      param_1[9] = iVar2;
    }
    param_4 = param_1[8];
    param_1[10] = uVar3;
  } while( true );
}

