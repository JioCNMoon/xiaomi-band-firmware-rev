// FUN_0c483f68 @ 0xc483f68  (thumb)

void FUN_0c483f68(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int aiStack_30 [2];
  int iStack_28;
  
  iVar1 = FUN_0c485e10();
  iVar2 = iRam201116f8;
  if (((iRam20111700 == 0) || (iVar1 == 0)) || (*(char *)(iRam20111700 + 0x38) != '\x01')) {
    FUN_0c130d20(4,0x2cba6060,0x2cba4d94,0x2cd239d4);
  }
  else {
    FUN_0c141fe0(1,aiStack_30);
    iRam201116f4 = iVar2 - (aiStack_30[0] * 1000 + iStack_28 / 1000000);
    if (iRam201116f4 < 1) {
      iRam201116f4 = 0;
      if (iRam20111700 == 0) {
        uVar3 = 0x2cba5fa4;
      }
      else {
        LOG10E(0x14);
        iVar2 = FUN_0c485e10();
        if (iVar2 != 0) {
          if (*(char *)(iRam20111700 + 0x38) != '\x01') {
            return;
          }
          func_0x0c4c7ba8(*(undefined4 *)(iRam20111700 + 0x2c));
          FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),0);
          FUN_0c9884ec(*(undefined4 *)(iRam20111700 + 0x28),0x2cba5fe0);
          FUN_0c9884ec(*(undefined4 *)(iRam20111700 + 0x24),0x2cb98eac);
          if (*(char *)(iRam20111700 + 0x39) == '\x01') {
            uVar4 = *(undefined4 *)(iRam20111700 + 0x18);
            uVar3 = FUN_0c125c38(0x2cba600c);
            func_0x0c4c9490(uVar4,uVar3);
            iVar1 = iRam20111700;
            **(int **)(iVar2 + 4) = **(int **)(iVar2 + 4) + *(int *)(iRam20111700 + 0x30);
            *(undefined1 *)(iVar1 + 0x39) = 2;
          }
          else {
            iVar1 = iRam20111700;
            if (*(char *)(iRam20111700 + 0x39) == '\x02') {
              uVar4 = *(undefined4 *)(iRam20111700 + 0x18);
              uVar3 = FUN_0c125c38(0x2cba6028);
              func_0x0c4c9490(uVar4,uVar3);
              iVar1 = iRam20111700;
              *(int *)(*(int *)(iVar2 + 4) + 4) =
                   *(int *)(*(int *)(iVar2 + 4) + 4) + *(int *)(iRam20111700 + 0x34);
              *(undefined1 *)(iVar1 + 0x39) = 1;
            }
          }
          func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x14),0xe,0,8);
          iVar1 = FUN_0c483c8c(0x2cba5e98,*(undefined4 *)(iVar2 + 4),0x18);
          if (iVar1 != 0) {
            FUN_0c130d20(3,0x2cba6044,0x2cba4d94,0x2cd239c8);
          }
          FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 8),**(undefined4 **)(iVar2 + 4));
          FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 0x10),*(undefined4 *)(*(int *)(iVar2 + 4) + 4)
                      );
          *(undefined1 *)(iRam20111700 + 0x38) = 3;
          return;
        }
        uVar3 = 0x2cba5fd8;
      }
      FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd239c8,uVar3);
    }
    else if (iRam201116f4 != iRam201116ec) {
      FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),(iRam201116f4 + 999U) / 1000);
      iRam201116ec = iRam201116f4;
      if (*(char *)(iRam20111700 + 0x39) == '\x01') {
        iRam201116f0 = *(int *)(iRam20111700 + 0x30) - (iRam201116f4 + 999) / 1000;
        FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 8),**(int **)(iVar1 + 4) + iRam201116f0);
      }
      else if (*(char *)(iRam20111700 + 0x39) == '\x02') {
        iRam201116f0 = *(int *)(iRam20111700 + 0x34) - (iRam201116f4 + 999) / 1000;
        FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 0x10),
                     *(int *)(*(int *)(iVar1 + 4) + 4) + iRam201116f0);
      }
    }
  }
  return;
}


