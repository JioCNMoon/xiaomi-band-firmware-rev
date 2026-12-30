// FUN_0c850fb8 @ 0xc850fb8  (thumb)

void FUN_0c850fb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 auStack_420 [2];
  undefined2 auStack_418 [510];
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  iVar1 = FUN_0c21c590(0x2cda9c9c,auStack_420,aiStack_1c);
  if ((iVar1 == 0) && (aiStack_1c[0] != 0)) {
    FUN_0c8580b4(param_1,auStack_420,1);
  }
  aiStack_1c[0] = 0x400;
  iVar1 = FUN_0c21e9f8(auStack_420,aiStack_1c);
  if ((iVar1 == 0) && (aiStack_1c[0] != 0)) {
    puVar2 = (undefined1 *)FUN_0c130c74(auStack_420,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    iVar1 = func_0x0c4c85b0(auStack_420);
    *(undefined4 *)((int)auStack_420 + iVar1) = uRam2cca4678;
    *(undefined4 *)((int)auStack_420 + iVar1 + 4) = uRam2cca467c;
    *(undefined2 *)((int)auStack_418 + iVar1) = uRam2cca4680;
    FUN_0c8580b4(param_1,auStack_420,1);
  }
  return;
}


