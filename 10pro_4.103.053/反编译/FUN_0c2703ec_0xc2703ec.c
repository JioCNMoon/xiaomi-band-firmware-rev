// FUN_0c2703ec @ 0xc2703ec  (thumb)

undefined4 FUN_0c2703ec(int param_1,undefined4 *param_2,int param_3,int param_4)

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
      FUN_0c22687c(param_1,0x2cbe23f8);
    }
  }
  else {
    uVar1 = FUN_0c211018(*(int *)(param_1 + 0x10),auStack_50,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1cc));
    FUN_0c22687c(param_1,0x2cbe2410,uVar1);
  }
  *param_2 = 0;
  return 0;
}


