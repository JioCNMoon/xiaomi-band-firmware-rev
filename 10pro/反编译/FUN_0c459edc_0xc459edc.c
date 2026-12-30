// FUN_0c459edc @ 0xc459edc  (thumb)

int FUN_0c459edc(int param_1,short *param_2,uint param_3,int param_4)

{
  short unaff_r5;
  uint unaff_r8;
  int in_r12;
  uint in_lr;
  
code_r0x0c459edc:
  if (param_1 == *(int *)(param_4 + 0x34)) {
LAB_0c459f12:
    *param_2 = unaff_r5 + 1;
    param_4 = param_4 + 8;
  }
  else {
    if (param_3 == 10) {
LAB_0c459f5e:
      in_lr = in_lr + 1 & 0xffff;
      if (in_lr < unaff_r8) {
        do {
          param_4 = *(int *)(param_4 + 4);
          *(int *)(in_r12 + 4) = param_4;
          if (param_4 == 0) goto LAB_0c459f40;
          param_3 = (uint)*(byte *)(param_4 + 0xe);
          if (param_3 == 0) goto LAB_0c459f5e;
          if (*(int *)(param_4 + 0x10) == param_1) goto LAB_0c459f12;
          if (param_3 != 1) {
            if (*(int *)(param_4 + 0x14) == param_1) goto LAB_0c459f12;
            if (param_3 != 2) {
              if (param_1 == *(int *)(param_4 + 0x18)) goto LAB_0c459f12;
              if (param_3 != 3) goto code_r0x0c459ea0;
            }
          }
          in_lr = in_lr + 1 & 0xffff;
          if (unaff_r8 <= in_lr) break;
        } while( true );
      }
      FUN_0c130d20(3,0x2cb9aa0c,0x2cb9886c,0x2cd206c4);
      goto LAB_0c459f40;
    }
    FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd206c4);
LAB_0c459f40:
    param_4 = 0;
  }
  return param_4;
code_r0x0c459ea0:
  if (param_1 == *(int *)(param_4 + 0x1c)) goto LAB_0c459f12;
  if (param_3 == 4) goto LAB_0c459f5e;
  if (param_1 == *(int *)(param_4 + 0x20)) goto LAB_0c459f12;
  if (param_3 == 5) goto LAB_0c459f5e;
  if (param_1 == *(int *)(param_4 + 0x24)) goto LAB_0c459f12;
  if (param_3 == 6) goto LAB_0c459f5e;
  if (param_1 == *(int *)(param_4 + 0x28)) goto LAB_0c459f12;
  if (param_3 == 7) goto LAB_0c459f5e;
  if (param_1 == *(int *)(param_4 + 0x2c)) goto LAB_0c459f12;
  if (param_3 == 8) goto LAB_0c459f5e;
  if (param_1 == *(int *)(param_4 + 0x30)) goto LAB_0c459f12;
  if (param_3 != 9) goto code_r0x0c459edc;
  goto LAB_0c459f5e;
}


