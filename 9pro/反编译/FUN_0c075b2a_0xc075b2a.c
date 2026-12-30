// FUN_0c075b2a @ 0xc075b2a  (thumb)

int FUN_0c075b2a(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iStack_3c;
  undefined1 *puStack_38;
  int *piStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  
  if (param_2 == -1) {
    param_2 = 0;
  }
  else {
    iStack_3c = param_2;
    if (*(char *)(param_1 + 0x2c) == '\0') {
      piVar3 = &iStack_3c;
      puStack_38 = auStack_30;
      do {
        uVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))
                          (*(int **)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),piVar3,
                           &puStack_38,&piStack_34,auStack_30,auStack_28,&puStack_38);
        if (piStack_34 == piVar3) {
          return -1;
        }
        if (uVar2 == 3) {
          iVar1 = num_redirects(piVar3,1,1,*(undefined4 *)(param_1 + 0x20));
          if (iVar1 != 1) {
            return -1;
          }
          return param_2;
        }
        if (1 < uVar2) {
          return -1;
        }
        iVar4 = (int)puStack_38 - (int)auStack_30;
        iVar1 = num_redirects(auStack_30,1,iVar4,*(undefined4 *)(param_1 + 0x20));
        if (iVar1 != iVar4) {
          return -1;
        }
        piVar3 = piStack_34;
      } while (uVar2 == 1);
    }
    else {
      iVar1 = num_redirects(&iStack_3c,4,1,*(undefined4 *)(param_1 + 0x20));
      if (iVar1 != 1) {
        param_2 = -1;
      }
    }
  }
  return param_2;
}


