// FUN_0c21362c @ 0xc21362c  (thumb)

undefined4 FUN_0c21362c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_50 [64];
  
  if ((param_4 == -1) && ((ushort)(*(short *)(param_3 + 6) - 0x13U) < 2)) {
    puVar2 = *(undefined4 **)(param_3 + 0x20);
    if (puVar2 != (undefined4 *)0x0) {
      if (*(char *)(puVar2 + 1) == '\0') {
        *param_2 = *puVar2;
        return puVar2[2];
      }
      ActResBP(param_1,0x2cb3b05c);
    }
  }
  else {
    uVar1 = FUN_0c1b4970(*(int *)(param_1 + 0x10),auStack_50,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1cc));
    ActResBP(param_1,0x2cb3b074,uVar1);
  }
  *param_2 = 0;
  return 0;
}


