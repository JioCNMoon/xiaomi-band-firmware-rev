// FUN_0c4593bc @ 0xc4593bc  (thumb)

undefined4 FUN_0c4593bc(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int in_r12;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb9a9c8,0x2cb9886c,0x2cd206fc);
  }
  else if (*(uint *)(unaff_r5 + 0x9c) == 0) {
LAB_0c4594ae:
    FUN_0c130d20(3,0x2cb9aa0c,0x2cb9886c,0x2cd206fc);
  }
  else if (param_4 != 0) {
    do {
      cVar1 = *(char *)(param_4 + 0xe);
      if (cVar1 != '\0') {
        if (param_3 == *(int *)(param_4 + 0x10)) {
LAB_0c45947c:
          *(int *)(in_r12 + param_1 + 4) = param_4;
          *(undefined1 *)(param_1 + unaff_r4 * 8) = 1;
          return 1;
        }
        if (cVar1 != '\x01') {
          if (param_3 == *(int *)(param_4 + 0x14)) goto LAB_0c45947c;
          if (cVar1 != '\x02') {
            if (param_3 == *(int *)(param_4 + 0x18)) goto LAB_0c45947c;
            if (cVar1 != '\x03') {
              if (param_3 == *(int *)(param_4 + 0x1c)) goto LAB_0c45947c;
              if (cVar1 != '\x04') {
                if (param_3 == *(int *)(param_4 + 0x20)) goto LAB_0c45947c;
                if (cVar1 != '\x05') {
                  if (param_3 == *(int *)(param_4 + 0x24)) goto LAB_0c45947c;
                  if (cVar1 != '\x06') {
                    if (param_3 == *(int *)(param_4 + 0x28)) goto LAB_0c45947c;
                    if (cVar1 != '\a') {
                      if (param_3 == *(int *)(param_4 + 0x2c)) goto LAB_0c45947c;
                      if (cVar1 != '\b') {
                        if (param_3 == *(int *)(param_4 + 0x30)) goto LAB_0c45947c;
                        if (cVar1 != '\t') {
                          if (param_3 == *(int *)(param_4 + 0x34)) goto LAB_0c45947c;
                          if (cVar1 != '\n') {
                            FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd206fc);
                            return 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      unaff_r6 = unaff_r6 + 1 & 0xffff;
      param_4 = *(int *)(param_4 + 4);
      if (*(uint *)(unaff_r5 + 0x9c) <= unaff_r6) goto LAB_0c4594ae;
    } while (param_4 != 0);
  }
  return 0;
}


