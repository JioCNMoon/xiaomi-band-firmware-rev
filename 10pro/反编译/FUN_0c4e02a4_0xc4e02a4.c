// FUN_0c4e02a4 @ 0xc4e02a4  (thumb)

void FUN_0c4e02a4(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_2 + 0xb00);
  if (puVar2 != (undefined1 *)0x0) {
    pcVar1 = param_1 + 0x4c;
    if (*param_1 == '\x04') {
      FUN_0c4e54c0(pcVar1,*puVar2,param_3,4,param_4);
      FUN_0c4e54b0(pcVar1,1);
      FUN_0c4e5490(pcVar1,puVar2);
      FUN_0c4e54a0(pcVar1,puVar2 + 1);
      FUN_0c4e5458(pcVar1,*(undefined4 *)(puVar2 + 0x40));
      FUN_0c4e54d0(pcVar1,0);
      param_1[0x60] = puVar2[0x44];
      return;
    }
    if (*param_1 == '\b') {
      FUN_0c4e54c0(pcVar1,puVar2[0x48],param_3,8,param_4);
      FUN_0c4e54b0(pcVar1,2);
      FUN_0c4e5490(pcVar1,puVar2 + 0x48);
      FUN_0c4e54a0(pcVar1,puVar2 + 0x4a);
      FUN_0c4e5458(pcVar1,*(undefined4 *)(puVar2 + 0xc4));
      FUN_0c4e54d0(pcVar1,2);
    }
  }
  return;
}


