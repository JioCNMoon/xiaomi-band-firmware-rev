// FUN_0c046f08 @ 0xc046f08  (thumb)

void FUN_0c046f08(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  char cStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = func_0x0c04cd9c();
  if (uVar1 == 0) {
    uStack_14 = uVar1;
    iVar3 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x6e,&uStack_14);
    if (iVar3 == 1) {
      uStack_34 = uStack_14;
    }
    else {
      uStack_34 = FUN_0c048ca8(0x6e);
    }
    if (uStack_34 == 0) {
      uStack_14 = uStack_34;
      iVar3 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x6c,&uStack_14);
      if (iVar3 == 1) {
        uStack_30 = uStack_14;
      }
      else {
        uStack_30 = FUN_0c048ca8(0x6c);
      }
      if (uStack_30 == 0x100) {
        uStack_14 = 0;
        iVar3 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x6d,&uStack_14);
        if (iVar3 == 1) {
          uStack_2c = uStack_14;
        }
        else {
          uStack_2c = FUN_0c048ca8(0x6d);
        }
        if (uStack_2c == 0x100) {
          uStack_14 = 0;
          iVar3 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x71,&uStack_14);
          if (iVar3 == 1) {
            uStack_28 = uStack_14;
          }
          else {
            uStack_28 = FUN_0c048ca8(0x71);
          }
          if (uStack_28 == 0) {
            uStack_14 = uStack_28;
            iVar3 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x72,&uStack_14);
            if (iVar3 == 1) {
              uStack_24 = uStack_14;
            }
            else {
              uStack_24 = FUN_0c048ca8(0x72);
            }
            if (uStack_24 == 0) {
              uStack_14 = uStack_24;
              iVar3 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x60,&uStack_14);
              if (iVar3 == 1) {
                cStack_20 = (char)uStack_14;
              }
              else {
                cStack_20 = FUN_0c048ca8(0x60);
              }
              if (cStack_20 == -1) {
                uStack_14 = 0;
                iVar3 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x73,&uStack_14);
                if (iVar3 == 1) {
                  uStack_1c = uStack_14;
                }
                else {
                  uStack_1c = FUN_0c048ca8(0x73);
                }
                if (uStack_1c != 0) goto LAB_0c047004;
                uStack_18 = uStack_1c;
                iVar3 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x67,&uStack_18);
                if (iVar3 == 1) {
                  uStack_14 = uStack_18;
                }
                else {
                  uStack_14 = FUN_0c048ca8(0x67);
                }
                iVar3 = *(int *)(param_1 + 8);
                if ((uStack_14 & 0xff) == 0) {
                  iVar2 = 0;
                  if (iVar3 == 0) {
                    return;
                  }
                  goto LAB_0c046f1e;
                }
              }
              else {
LAB_0c047004:
                iVar3 = *(int *)(param_1 + 8);
              }
              if (iVar3 == 0) {
                iVar3 = 1;
                goto LAB_0c047010;
              }
              iVar2 = 1;
              goto LAB_0c046f1e;
            }
          }
        }
      }
    }
  }
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    iVar3 = 2;
LAB_0c047010:
    func_0x0c04ccd4(param_1);
    *(byte *)(*(int *)(param_1 + 8) + 0x33) =
         *(byte *)(*(int *)(param_1 + 8) + 0x33) & 0xf3 | (byte)(iVar3 << 2);
    return;
  }
  iVar2 = 2;
LAB_0c046f1e:
  *(byte *)(iVar3 + 0x33) = *(byte *)(iVar3 + 0x33) & 0xf3 | (byte)(iVar2 << 2);
  return;
}


