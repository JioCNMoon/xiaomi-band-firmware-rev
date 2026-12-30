// FUN_0c483fac @ 0xc483fac  (thumb)

void FUN_0c483fac(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  undefined4 uVar4;
  
  iRam201116f4 = unaff_r8 - (param_1 * *unaff_r7 + param_4 / 1000000);
  if (iRam201116f4 < 1) {
    iRam201116f4 = 0;
    if (*unaff_r5 != 0) {
      LOG10E(0x14);
      iVar2 = FUN_0c485e10();
      if (iVar2 != 0) {
        if (*(char *)(*unaff_r5 + 0x38) != '\x01') {
          return;
        }
        func_0x0c4c7ba8(*(undefined4 *)(*unaff_r5 + 0x2c));
        FUN_0c9a40c8(*(undefined4 *)(*unaff_r5 + 0x14),0);
        FUN_0c9884ec(*(undefined4 *)(*unaff_r5 + 0x28),0x2cba5fe0);
        FUN_0c9884ec(*(undefined4 *)(*unaff_r5 + 0x24),0x2cb98eac);
        iVar3 = *unaff_r5;
        if (*(char *)(iVar3 + 0x39) == '\x01') {
          uVar4 = *(undefined4 *)(iVar3 + 0x18);
          uVar1 = FUN_0c125c38(0x2cba600c);
          func_0x0c4c9490(uVar4,uVar1);
          iVar3 = *unaff_r5;
          **(int **)(iVar2 + 4) = **(int **)(iVar2 + 4) + *(int *)(iVar3 + 0x30);
          *(undefined1 *)(iVar3 + 0x39) = 2;
        }
        else if (*(char *)(iVar3 + 0x39) == '\x02') {
          uVar4 = *(undefined4 *)(iVar3 + 0x18);
          uVar1 = FUN_0c125c38(0x2cba6028);
          func_0x0c4c9490(uVar4,uVar1);
          iVar3 = *unaff_r5;
          *(int *)(*(int *)(iVar2 + 4) + 4) =
               *(int *)(*(int *)(iVar2 + 4) + 4) + *(int *)(iVar3 + 0x34);
          *(undefined1 *)(iVar3 + 0x39) = 1;
        }
        func_0x0c4c8ef0(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x14),0xe,0);
        iVar3 = FUN_0c483c8c(0x2cba5e98,*(undefined4 *)(iVar2 + 4),0x18);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cba6044,0x2cba4d94,0x2cd239c8);
        }
        FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 8),**(undefined4 **)(iVar2 + 4));
        FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 0x10),*(undefined4 *)(*(int *)(iVar2 + 4) + 4));
        *(undefined1 *)(*unaff_r5 + 0x38) = 3;
        return;
      }
    }
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd239c8);
  }
  else if (iRam201116f4 != iRam201116ec) {
    FUN_0c9a40c8(*(undefined4 *)(*unaff_r5 + 0x14),(iRam201116f4 + 999U) / 1000);
    iVar2 = *unaff_r5;
    iRam201116ec = iRam201116f4;
    if (*(char *)(iVar2 + 0x39) == '\x01') {
      iRam201116f0 = *(int *)(iVar2 + 0x30) - (iRam201116f4 + 999) / 1000;
      FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 8),**(int **)(unaff_r4 + 4) + iRam201116f0);
    }
    else if (*(char *)(iVar2 + 0x39) == '\x02') {
      iRam201116f0 = *(int *)(iVar2 + 0x34) - (iRam201116f4 + 999) / 1000;
      FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 0x10),
                   *(int *)(*(int *)(unaff_r4 + 4) + 4) + iRam201116f0);
    }
  }
  return;
}


