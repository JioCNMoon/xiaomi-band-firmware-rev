// FUN_0c83a9b8 @ 0xc83a9b8  (thumb)

undefined4 FUN_0c83a9b8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [12];
  
  if (param_1 != 0) {
    FUN_0c83d578(auStack_1c,param_1 + 1,5);
    iVar1 = FUN_0ca4803c(auStack_1c);
    param_2[5] = iVar1 + -0x76c;
    FUN_0c83d578(auStack_1c,param_1 + 6,3);
    iVar1 = FUN_0ca4803c(auStack_1c);
    param_2[4] = iVar1 + -1;
    FUN_0c83d578(auStack_1c,param_1 + 9,3);
    uVar2 = FUN_0ca4803c(auStack_1c);
    param_2[3] = uVar2;
    FUN_0c83d578(auStack_1c,param_1 + 0xc,3);
    uVar2 = FUN_0ca4803c(auStack_1c);
    param_2[2] = uVar2;
    FUN_0c83d578(auStack_1c,param_1 + 0xf,3);
    uVar2 = FUN_0ca4803c(auStack_1c);
    param_2[1] = uVar2;
    FUN_0c83d578(auStack_1c,param_1 + 0x12,3);
    uVar2 = FUN_0ca4803c(auStack_1c);
    *param_2 = uVar2;
    return 1;
  }
  return 0;
}


