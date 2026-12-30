// FUN_0c643ecc @ 0xc643ecc  (thumb)

int FUN_0c643ecc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puStack_310;
  uint auStack_30c [3];
  undefined4 uStack_300;
  byte bStack_2fc;
  undefined1 auStack_2f8 [64];
  undefined1 auStack_2b8 [64];
  undefined1 auStack_278 [296];
  undefined1 auStack_150 [300];
  
  func_0x0c4c8980(auStack_2f8,0,0x40);
  FUN_0c12a83c(auStack_2f8,0x2cb5c644,0x2cb9f9a4,0x2cb744e4);
  uVar2 = FUN_0c641480();
  puStack_310 = (undefined1 *)0x0;
  iVar3 = FUN_0c222af8(uVar2,auStack_278,auStack_2f8,0);
  FUN_0c221d24(auStack_278);
  puStack_310 = auStack_2f8;
  if (-1 < iVar3) {
    auStack_30c[1] = 0;
    auStack_30c[0] = param_1;
    FUN_0c130d20(6,0x2cc11e5c,0x2cb9da58,0x2cd49c60);
    uVar4 = FUN_0c641480();
    puStack_310 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)FUN_0c222fd0(uVar4,auStack_150,auStack_2f8,0);
    puStack_310 = puVar5;
    FUN_0c130d20(6,0x2cc11ea4,0x2cb9da58,0x2cd49c60);
    if ((int)puVar5 < 1) {
      FUN_0c130d20(6,0x2cc11ec0,0x2cb9da58,0x2cd49c60);
    }
    else {
      puStack_310 = puVar5;
      FUN_0c130d20(6,0x2cc11ee4,0x2cb9da58,0x2cd49c60);
      iVar1 = (int)puVar5 * -0x40 + -0x310;
      func_0x0c4c8980(&uStack_300 + (int)puVar5 * -0x10,0,(int)puVar5 << 6);
      iVar3 = -((int)puVar5 * 4 + 7U & 0xfffffff8);
      func_0x0c4c8980((int)&uStack_300 + iVar3 + iVar1 + 0x310,0);
      while (iVar6 = FUN_0c21e734(auStack_150,&uStack_300), iVar6 != -0xfff) {
        *(uint *)((int)auStack_30c + iVar3 + iVar1 + 0x310) = (uint)bStack_2fc;
        *(undefined4 *)((int)&puStack_310 + iVar3 + iVar1 + 0x310) = uStack_300;
        FUN_0c130d20(6,0x2cc11f0c,0x2cb9da58,0x2cd49c60);
        uVar7 = (uint)bStack_2fc;
        if (uVar7 == 1) {
          func_0x0c4c8980(auStack_2b8,0,0x40);
          FUN_0c12a83c(auStack_2b8,0x2cb5c644,auStack_2f8,uStack_300);
          iVar6 = FUN_0c130b48(auStack_2b8,param_1,0x40);
          if (iVar6 != 0) {
            FUN_0c643dc0(auStack_2b8);
          }
        }
        else {
          *(undefined1 **)((int)&puStack_310 + iVar3 + iVar1 + 0x310) = auStack_2b8;
          *(uint *)((int)auStack_30c + iVar3 + iVar1 + 0x310) = uVar7;
          FUN_0c130d20(4,0x2cc11f2c,0x2cb9da58,0x2cd49c60);
        }
      }
      FUN_0c221d24(auStack_150,0x2cc11f0c);
      FUN_0c130d20(6,0x2cc11f58,0x2cb9da58,0x2cd49c60);
    }
    puStack_310 = (undefined1 *)0x0;
    iVar3 = FUN_0c222af8(uVar2,auStack_278,0x2cb9fe18);
    FUN_0c221d24(auStack_278);
    if (iVar3 < 0) {
      puStack_310 = (undefined1 *)0x2cb9fe18;
      FUN_0c130d20(6,0x2cc11e30,0x2cb9da58,0x2cd49c74);
    }
    else {
      puStack_310 = (undefined1 *)0x2cb9fe18;
      FUN_0c130d20(6,0x2cc11f84,0x2cb9da58,0x2cd49c74);
      FUN_0c643dc0(0x2cb9fe18);
    }
    binary_parse_get_animation(0x2cc11fa8);
    FUN_0c9fe3bc(0x2cc11fa8);
    puStack_310 = (undefined1 *)0x2cc11fa8;
    FUN_0c130d20(6,0x2cc11f84,0x2cb9da58,0x2cd49c74);
    return iVar3;
  }
  FUN_0c130d20(6,0x2cc11e30,0x2cb9da58,0x2cd49c74);
  return iVar3;
}


