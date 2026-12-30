// FUN_0c778784 @ 0xc778784  (thumb)

void FUN_0c778784(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_3 + 7) = 1;
    iVar1 = FUN_0c735d74(param_3);
    if (iVar1 != 0) {
      for (iVar3 = *(int *)*puRam2013c484; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
        if ((iVar1 == *(int *)(iVar3 + 0xc)) &&
           (uVar2 = *(uint *)(iVar3 + 0x20), -1 < (int)(uVar2 << 0x18))) {
          if ((*(int *)(iVar3 + 4) != 0) && ((int)(uVar2 << 0x10) < 0)) {
            *(uint *)(iVar3 + 0x20) = uVar2 & 0xffff7fff;
            if ((uVar2 & 0x10) == 0) {
              if (*(char *)(param_3 + 8) == '\0') {
                FUN_0c7785b4(iVar3,1);
              }
              else {
                FUN_0c7776bc(iVar3);
              }
            }
            else if (*(char *)(param_3 + 8) == '\0') {
              FUN_0c7785b4(iVar3,0xc);
            }
            else {
              lock_timeout_cb(iVar3);
            }
          }
          break;
        }
      }
    }
  }
  status_init(param_3);
  return;
}


