// FUN_0c4593a4 @ 0xc4593a4  (thumb)

undefined4 FUN_0c4593a4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int in_r12;
  
  iVar2 = unaff_r5 + (unaff_r4 - 1U & 0xff) * 0x48;
  iVar3 = *(int *)(iVar2 + 0xa4);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb9a9ac,0x2cb9886c,0x2cd206fc);
  }
  else if (*(int *)(iVar2 + 0xa8) == 0) {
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
        if (iVar3 == *(int *)(param_4 + 0x10)) {
LAB_0c45947c:
          *(int *)(in_r12 + param_1 + 4) = param_4;
          *(undefined1 *)(param_1 + unaff_r4 * 8) = 1;
          return 1;
        }
        if (cVar1 != '\x01') {
          if (iVar3 == *(int *)(param_4 + 0x14)) goto LAB_0c45947c;
          if (cVar1 != '\x02') {
            if (iVar3 == *(int *)(param_4 + 0x18)) goto LAB_0c45947c;
            if (cVar1 != '\x03') {
              if (iVar3 == *(int *)(param_4 + 0x1c)) goto LAB_0c45947c;
              if (cVar1 != '\x04') {
                if (iVar3 == *(int *)(param_4 + 0x20)) goto LAB_0c45947c;
                if (cVar1 != '\x05') {
                  if (iVar3 == *(int *)(param_4 + 0x24)) goto LAB_0c45947c;
                  if (cVar1 != '\x06') {
                    if (iVar3 == *(int *)(param_4 + 0x28)) goto LAB_0c45947c;
                    if (cVar1 != '\a') {
                      if (iVar3 == *(int *)(param_4 + 0x2c)) goto LAB_0c45947c;
                      if (cVar1 != '\b') {
                        if (iVar3 == *(int *)(param_4 + 0x30)) goto LAB_0c45947c;
                        if (cVar1 != '\t') {
                          if (iVar3 == *(int *)(param_4 + 0x34)) goto LAB_0c45947c;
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


