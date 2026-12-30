// FUN_0c643dc0 @ 0xc643dc0  (thumb)

void FUN_0c643dc0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_140 [300];
  
  FUN_0c130d20(6,0x2cc11d3c,0x2cb9da58,0x2cd49c8c,param_1);
  uVar1 = FUN_0c641480();
  iVar2 = FUN_0c222af8(uVar1,auStack_140,param_1,0,0);
  if (iVar2 < 0) {
    FUN_0c221d24(auStack_140);
    FUN_0c130d20(6,0x2cc11df0,0x2cb9da58,0x2cd49c8c);
    return;
  }
  FUN_0c221d24(auStack_140);
  iVar2 = FUN_0c223568(uVar1,auStack_140,param_1,0);
  if (-1 < iVar2) {
    FUN_0c221d24(auStack_140);
    FUN_0c130d20(6,0x2cc11db4,0x2cb9da58,0x2cd49c8c,param_1);
    return;
  }
  FUN_0c221d24(auStack_140);
  FUN_0c130d20(3,0x2cc11d74,0x2cb9da58,0x2cd49c8c,param_1);
  return;
}


