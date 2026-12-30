// FUN_0c39c81c @ 0xc39c81c  (thumb)

void FUN_0c39c81c(int param_1,int param_2)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_18;
  
  if ((*(char *)(param_1 + 0x248) != '\0') && (*(char *)(param_2 + 0x248) != '\0')) {
    uStack_24 = *(undefined4 *)(param_1 + 0x240);
    uStack_20 = *(undefined4 *)(param_2 + 0x240);
    uStack_28 = 0x2c745e68;
    puStack_18 = (undefined1 *)&uStack_28;
    FUN_0c3a09c8(*(int *)(param_1 + 4) + 4,&uStack_28);
    stay_normal(&uStack_28);
  }
  FUN_0c38613c(param_1,param_2);
  return;
}


