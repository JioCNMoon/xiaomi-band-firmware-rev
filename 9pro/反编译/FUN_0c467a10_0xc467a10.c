//  @ 0xc467a10  (thumb)

/* WARNING: Possible PIC construction at 0x0c467a22: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467a38: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467a4e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467a64: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467a7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467a90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467aa6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467abc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467acc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467ae6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467afc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467b0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467b26: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467b3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467b4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467b62: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c467b50) */
/* WARNING: Removing unreachable block (ram,0x0c467b40) */
/* WARNING: Removing unreachable block (ram,0x0c467b2a) */
/* WARNING: Removing unreachable block (ram,0x0c467b10) */
/* WARNING: Removing unreachable block (ram,0x0c467b00) */
/* WARNING: Removing unreachable block (ram,0x0c467aea) */
/* WARNING: Removing unreachable block (ram,0x0c467ad0) */
/* WARNING: Removing unreachable block (ram,0x0c467ac0) */
/* WARNING: Removing unreachable block (ram,0x0c467aaa) */
/* WARNING: Removing unreachable block (ram,0x0c467a94) */
/* WARNING: Removing unreachable block (ram,0x0c467a7e) */
/* WARNING: Removing unreachable block (ram,0x0c467a68) */
/* WARNING: Removing unreachable block (ram,0x0c467a52) */
/* WARNING: Removing unreachable block (ram,0x0c467a3c) */
/* WARNING: Removing unreachable block (ram,0x0c467a26) */
/* WARNING: Removing unreachable block (ram,0x0c467b66) */

void FUN_0c467a10(int param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      if (*(int *)(param_1 + 8) == 0) {
        if (*(int *)(param_1 + 0x14) == 0) {
          if (*(int *)(param_1 + 0x1c) == 0) {
            if (*(int *)(param_1 + 0x18) == 0) {
              if (*(int *)(param_1 + 0x20) == 0) {
                if (*(int *)(param_1 + 0x24) == 0) {
                  if (*(int *)(param_1 + 0x28) == 0) {
                    if (*(int *)(param_1 + 0x2c) == 0) {
                      if (*(int *)(param_1 + 0x30) == 0) {
                        if (*(int *)(param_1 + 0x34) == 0) {
                          if (*(int *)(param_1 + 0x38) != 0) {
                            func_0x0c17fdac(*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x16));
                            param_1 = *(int *)(param_1 + 0x38);
                            in_lr = 0xc467b67;
                            register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
                          }
                        }
                        else {
                          param_1 = *(int *)(*(int *)(param_1 + 0x34) + 0x16);
                          in_lr = 0xc467b41;
                          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
                        }
                      }
                      else {
                        func_0x0c17fdac(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x16));
                        param_1 = *(int *)(*(int *)(param_1 + 0x30) + 0x1a);
                        in_lr = 0xc467b2b;
                        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
                      }
                    }
                    else {
                      param_1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x16);
                      in_lr = 0xc467b01;
                      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
                    }
                  }
                  else {
                    func_0x0c17fdac(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x16));
                    param_1 = *(int *)(*(int *)(param_1 + 0x28) + 0x1a);
                    in_lr = 0xc467aeb;
                    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
                  }
                }
                else {
                  param_1 = *(int *)(*(int *)(param_1 + 0x24) + 0x16);
                  in_lr = 0xc467ac1;
                  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
                }
              }
              else {
                param_1 = *(int *)(*(int *)(param_1 + 0x20) + 0x16);
                in_lr = 0xc467aab;
                register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
              }
            }
            else {
              param_1 = *(int *)(*(int *)(param_1 + 0x18) + 0x16);
              in_lr = 0xc467a95;
              register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
            }
          }
          else {
            param_1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x16);
            in_lr = 0xc467a7f;
            register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
          }
        }
        else {
          param_1 = *(int *)(*(int *)(param_1 + 0x14) + 0x16);
          in_lr = 0xc467a69;
          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        }
      }
      else {
        param_1 = *(int *)(*(int *)(param_1 + 8) + 0x16);
        in_lr = 0xc467a53;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
      }
    }
    else {
      param_1 = *(int *)(*(int *)(param_1 + 0x10) + 0x16);
      in_lr = 0xc467a3d;
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
    }
  }
  else {
    param_1 = *(int *)(*(int *)(param_1 + 4) + 0x16);
    in_lr = 0xc467a27;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  (*pcRam200a08f4)(param_1);
  return;
}


