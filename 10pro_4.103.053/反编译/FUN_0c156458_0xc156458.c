// FUN_0c156458 @ 0xc156458  (thumb)

void FUN_0c156458(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*(byte *)(param_2 + 0x44) < 3) {
    return;
  }
  FUN_0c147ae4(auStack_40);
  uStack_2c = (undefined2)*(undefined4 *)(param_2 + 0x24);
  uStack_2a = (undefined1)((uint)*(undefined4 *)(param_2 + 0x24) >> 0x10);
  uStack_28 = *(undefined4 *)(param_2 + 0x28);
  uStack_29 = *(undefined1 *)(param_2 + 0x44);
  uStack_34 = 0;
  uStack_44 = param_3[1];
  uStack_48 = *param_3;
  uStack_24 = *(undefined4 *)(param_2 + 0x3c);
  uStack_20 = *(undefined4 *)(param_2 + 0x40);
  FUN_0c148d58(param_1,auStack_40,&uStack_48,*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x1c),0x1c04206d);
  if (iStack_1c != 0) {
    FUN_0c146b58();
  }
  return;
}


