// FUN_0cb277d4 @ 0xcb277d4  (thumb)

int FUN_0cb277d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_410 [1024];
  undefined4 uStack_10;
  
  iVar1 = param_1;
  uStack_10 = param_4;
  if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
    iVar1 = FUN_0cb276bc(param_1,0,0);
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (-1 < (int)(*(uint *)(param_1 + 0x18) << 0x1c)) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 8;
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
    }
  }
  if (*(int *)(param_1 + 0x20) == 0x49444154) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar2 = *(uint *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x20) = 0;
    do {
      if (uVar2 == 0) {
        iVar1 = FUN_0cb27180(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x78) << 2 < 0) {
          if (-1 < *(int *)(param_1 + 0x18) << 0x16) {
            return 1;
          }
        }
        else if (*(int *)(param_1 + 0x18) << 0x15 < 0) {
          return 1;
        }
        FUN_0cb26bec(param_1);
      }
      uVar3 = uVar2;
      if (0x3ff < uVar2) {
        uVar3 = 0x400;
      }
      uVar2 = uVar2 - uVar3;
      FUN_0cb27162(param_1,auStack_410);
    } while( true );
  }
  return iVar1;
}


