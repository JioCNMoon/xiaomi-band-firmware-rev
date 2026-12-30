// FUN_0c4e03d0 @ 0xc4e03d0  (thumb)

void FUN_0c4e03d0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  
  puVar3 = *(undefined1 **)(param_2 + 0xb00);
  if (puVar3 != (undefined1 *)0x0) {
    pcVar2 = param_1 + 0x4c;
    cVar1 = *param_1;
    if (cVar1 == '\a') {
      FUN_0c4e54c0(pcVar2,*puVar3,param_3,7,param_4);
      FUN_0c4e54b0(pcVar2,4);
      FUN_0c4e5490(pcVar2,puVar3);
      FUN_0c4e54a0(pcVar2,puVar3 + 4);
      FUN_0c4e5458(pcVar2,*(undefined4 *)(puVar3 + 0xf4));
      FUN_0c4e54d0(pcVar2,6);
      return;
    }
    if (cVar1 == '\f') {
      FUN_0c4e54c0(pcVar2,puVar3[0xf8],param_3,0xc,param_4);
      FUN_0c4e54b0(pcVar2,4);
      FUN_0c4e5490(pcVar2,puVar3 + 0xf8);
      FUN_0c4e54a0(pcVar2,puVar3 + 0xfc);
      FUN_0c4e5458(pcVar2,*(undefined4 *)(puVar3 + 0x1ec));
      FUN_0c4e54d0(pcVar2,6);
      return;
    }
    if (cVar1 == '\x04') {
      FUN_0c4e54c0(pcVar2,puVar3[0x1f0],param_3,4,param_4);
      FUN_0c4e54b0(pcVar2,1);
      FUN_0c4e5490(pcVar2,puVar3 + 0x1f0);
      FUN_0c4e54a0(pcVar2,puVar3 + 0x1f1);
      FUN_0c4e5458(pcVar2,*(undefined4 *)(puVar3 + 0x230));
      FUN_0c4e54d0(pcVar2,0);
      param_1[0x60] = puVar3[0x234];
      return;
    }
  }
  return;
}


