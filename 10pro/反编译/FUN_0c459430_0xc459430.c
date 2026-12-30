// FUN_0c459430 @ 0xc459430  (thumb)

undefined4 FUN_0c459430(int param_1,uint param_2,int param_3,int param_4)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  uint in_lr;
  
  while (param_3 != unaff_r6) {
    if (param_2 != 10) {
      FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd206fc);
      return 0;
    }
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        in_lr = in_lr + 1 & 0xffff;
                        param_4 = *(int *)(param_4 + 4);
                        if (unaff_r5 <= in_lr) {
                          FUN_0c130d20(3,0x2cb9aa0c,0x2cb9886c,0x2cd206fc);
                          return 0;
                        }
                        if (param_4 == 0) {
                          return 0;
                        }
                        param_2 = (uint)*(byte *)(param_4 + 0xe);
                      } while (param_2 == 0);
                      if (param_3 == *(int *)(param_4 + 0x10)) goto LAB_0c45947c;
                    } while (param_2 == 1);
                    if (param_3 == *(int *)(param_4 + 0x14)) goto LAB_0c45947c;
                  } while (param_2 == 2);
                  if (param_3 == *(int *)(param_4 + 0x18)) goto LAB_0c45947c;
                } while (param_2 == 3);
                if (param_3 == *(int *)(param_4 + 0x1c)) goto LAB_0c45947c;
              } while (param_2 == 4);
              if (param_3 == *(int *)(param_4 + 0x20)) goto LAB_0c45947c;
            } while (param_2 == 5);
            if (param_3 == *(int *)(param_4 + 0x24)) goto LAB_0c45947c;
          } while (param_2 == 6);
          if (param_3 == *(int *)(param_4 + 0x28)) goto LAB_0c45947c;
        } while (param_2 == 7);
        if (param_3 == *(int *)(param_4 + 0x2c)) goto LAB_0c45947c;
      } while (param_2 == 8);
      if (param_3 == *(int *)(param_4 + 0x30)) goto LAB_0c45947c;
    } while (param_2 == 9);
    unaff_r6 = *(int *)(param_4 + 0x34);
  }
LAB_0c45947c:
  *(int *)(in_r12 + param_1 + 4) = param_4;
  *(undefined1 *)(param_1 + unaff_r4 * 8) = 1;
  return 1;
}


