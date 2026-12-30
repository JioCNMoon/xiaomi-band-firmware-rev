// FUN_0c74b4d4 @ 0xc74b4d4  (thumb)

void FUN_0c74b4d4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)ctrl_data_init(9);
  uVar3 = param_1[2];
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  if (param_1[3] != 0) {
    uVar3 = uVar3 | 2;
  }
  if (param_1[4] == 0) {
    if (param_1[5] == 0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
      *(char *)(puVar1 + 2) = (char)uVar3;
      if (uVar3 == 0) {
        FUN_0c72ad28(*piRam2013c118 + 8,param_1);
        status_init(param_1 + -2);
        BlendDesignMap(puVar1);
        return;
      }
      goto LAB_0c74b50c;
    }
  }
  else {
    uVar3 = uVar3 | 0x10;
    if (param_1[5] == 0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
      *(char *)(puVar1 + 2) = (char)uVar3;
      BlendDesignMap(puVar1);
      return;
    }
  }
  uVar2 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  *(byte *)(puVar1 + 2) = (byte)uVar3 | 0x20;
LAB_0c74b50c:
  BlendDesignMap(puVar1);
  return;
}


