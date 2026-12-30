// FUN_0c7209d6 @ 0xc7209d6  (thumb)

undefined4 FUN_0c7209d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_29 = (undefined1)param_4;
  uStack_24 = (undefined2)param_4;
  uStack_28 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc2222c);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc271ac,0x2cd9ea18,param_1);
    }
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x27c);
    uVar2 = FUN_0c714708(0x2cc2222c);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc27158,0x2cd9ea18);
    }
    if (*(int *)(iVar1 + 0x4c) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(iVar1 + 0x4c));
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    iVar3 = FUN_0c130b48(iVar1 + 0x41,&uStack_28,6);
    if (iVar3 != 0) {
      iVar3 = FUN_0c130b48(iVar1 + 0x31,&uStack_20);
      if (iVar3 != 0) {
        func_0x0c4c8980(iVar1 + 0x41,0,6);
        func_0x0c4c8980(iVar1 + 0x31,0,0x10);
        uVar2 = FUN_0c714708(0x2cc2222c);
        if (uVar2 < 5) {
          iVar1 = FUN_0c717e94(param_1);
        }
        else {
          FUN_0c6427d0(0x2cc27174,0x2cd9ea5c,0xe,1);
          iVar1 = FUN_0c717e94(param_1);
        }
        if (iVar1 == 0) {
          iVar1 = FUN_0c714708(0x2cc2222c);
          if (iVar1 != 0) {
            FUN_0c6427d0(0x2cc271ac,0x2cd9ea5c,param_1);
          }
        }
        else {
          readlink(iVar1,0xe,&uStack_29,1);
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


