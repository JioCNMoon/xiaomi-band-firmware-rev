// FUN_0c74dd2c @ 0xc74dd2c  (thumb)

void FUN_0c74dd2c(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  char *pcVar4;
  undefined2 *puVar5;
  
  iVar2 = *piRam2013c118;
  if ((int)((uint)*(ushort *)(iVar2 + 0x48) << 0x1d) < 0) {
    pcVar4 = *(char **)(param_3 + 0x10);
    if (*(char *)(iVar2 + 0x43) == *pcVar4) {
      if (*(char *)(iVar2 + 0x44) == pcVar4[1]) {
        if (*(char *)(iVar2 + 0x45) == pcVar4[2]) {
          FUN_0c74afec(param_3,0,0);
          return;
        }
      }
    }
  }
  FUN_0c72ac34(iVar2 + 0x20,param_3);
  puVar5 = *(undefined2 **)(param_3 + 0x10);
  puVar3 = (undefined2 *)ctrl_data_init(3);
  uVar1 = *(undefined1 *)(puVar5 + 1);
  *puVar3 = *puVar5;
  *(undefined1 *)(puVar3 + 1) = uVar1;
  *(undefined4 *)(param_3 + 0x14) = 0x8804c24;
  FUN_0c73e50c(param_3,puVar3,0x8804c24,*param_3);
  return;
}


