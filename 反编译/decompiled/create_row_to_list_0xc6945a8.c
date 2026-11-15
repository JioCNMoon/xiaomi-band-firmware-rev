/* create_row_to_list @ 0xc6945a8 */

void create_row_to_list(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int unaff_r4;
  int unaff_r5;
  float *unaff_r6;
  float in_s13;
  float in_s14;
  float fVar2;
  int in_s15;
  
  do {
    uVar1 = (short)in_s15;
    do {
      while( true ) {
        *(undefined2 *)(unaff_r5 + param_2 * 2) = uVar1;
        param_2 = param_2 + 1;
        if (*(int *)(unaff_r4 + 0x18) <= param_2) {
          return;
        }
        fVar2 = *unaff_r6;
        unaff_r6 = unaff_r6 + 1;
        if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) break;
        if ((int)((uint)(fVar2 < in_s13) << 0x1f) < 0) goto code_r0x0c6945a4;
        uVar1 = 0x7fff;
      }
      uVar1 = param_3;
    } while (fVar2 == in_s14 || fVar2 < in_s14 != (NAN(fVar2) || NAN(in_s14)));
code_r0x0c6945a4:
    in_s15 = (int)fVar2;
  } while( true );
}

