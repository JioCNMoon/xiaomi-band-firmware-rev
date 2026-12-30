// Event @ 0xc3c5080  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Event(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c39d68c();
  if (*(short *)(iVar1 + 4) != 1) {
    iVar1 = FUN_0c39d68c();
    if (*(short *)(iVar1 + 4) != 2) {
      iVar1 = FUN_0c39d68c();
      if (*(short *)(iVar1 + 4) != 4) {
        iVar1 = FUN_0c39d68c();
        if (*(short *)(iVar1 + 4) != 5) {
          iVar1 = FUN_0c39d68c();
          if (*(short *)(iVar1 + 4) != 0xf) {
            iVar1 = FUN_0c39d68c();
            if (*(short *)(iVar1 + 4) != 6) {
              iVar1 = FUN_0c39d68c();
              if (*(short *)(iVar1 + 4) != 10) {
                iVar1 = FUN_0c39d68c();
                if (*(short *)(iVar1 + 4) != 0x15) {
                  iVar1 = FUN_0c39d68c();
                  if (*(short *)(iVar1 + 4) != 0x2c4) {
                    iVar1 = FUN_0c39d68c();
                    if (*(short *)(iVar1 + 4) != 0x2c5) {
                      iVar1 = FUN_0c39d68c();
                      if ((*(short *)(iVar1 + 4) != 0x2c6) &&
                         (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) != 0xd0)) {
                        return;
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
  *(undefined1 *)(param_1 + 0x104) = 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0c130d20(6,0x2cb7bf78,0x2cb7bbbc,*(undefined1 *)(param_2 + 0x6b));
    if (*(char *)(param_2 + 0x6b) == '\b') {
      uVar3 = *(undefined4 *)(param_1 + 0x24);
      iVar1 = FUN_0c39d68c();
      FUN_0c6aebb8(uVar3,*(undefined2 *)(iVar1 + 4));
      return;
    }
    FUN_0c6aef38(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar1 = FUN_0c6aeb70();
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 != 0) {
    iVar2 = FUN_0c39d68c();
    FUN_0c6aebb8(iVar1,*(undefined2 *)(iVar2 + 4));
    FUN_0c6aef44(*(undefined4 *)(param_1 + 0x24),_FUN_0c3c5184,param_1);
    return;
  }
  FUN_0c130d20(3,0x2cb7bf88,0x2cb7bbbc);
  return;
}


