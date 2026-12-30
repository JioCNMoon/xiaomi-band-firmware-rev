// FUN_0c4e0338 @ 0xc4e0338  (thumb)

void FUN_0c4e0338(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  
  puVar3 = *(undefined1 **)(param_2 + 0xb00);
  if (puVar3 != (undefined1 *)0x0) {
    pcVar2 = param_1 + 0x4c;
    cVar1 = *param_1;
    if ((cVar1 == '\b') || (cVar1 == '\x0e')) {
      FUN_0c4e54c0(pcVar2,puVar3[0x48],param_3,cVar1,param_4);
      FUN_0c4e54b0(pcVar2,2);
      FUN_0c4e5490(pcVar2,puVar3 + 0x48);
      FUN_0c4e54a0(pcVar2,puVar3 + 0x4a);
      FUN_0c4e5458(pcVar2,*(undefined4 *)(puVar3 + 0xc4));
      FUN_0c4e54d0(pcVar2,2);
      return;
    }
    if (cVar1 == '\x04') {
      FUN_0c4e54c0(pcVar2,*puVar3,param_3,4,param_4);
      FUN_0c4e54b0(pcVar2,1);
      FUN_0c4e5490(pcVar2,puVar3);
      FUN_0c4e54a0(pcVar2,puVar3 + 1);
      FUN_0c4e5458(pcVar2,*(undefined4 *)(puVar3 + 0x40));
      FUN_0c4e54d0(pcVar2,0);
      param_1[0x60] = puVar3[0x44];
    }
  }
  return;
}


