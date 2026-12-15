// FUN_0cace21c @ 0xcace21c  (thumb)

undefined4
FUN_0cace21c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if (param_1 == (char *)0x0) {
    return 3;
  }
  if (*param_1 != '\0') {
    if (param_1[1] != '\0') {
      puVar2 = *(undefined1 **)(param_1 + 0x34);
      if (puVar2 == (undefined1 *)0x0) {
        uVar1 = 4;
      }
      else {
        if (*(ushort *)(puVar2 + 0x10) <= *(ushort *)(puVar2 + 0x12)) {
          FUN_0cacda44(param_1,0x13,puVar2,puVar2);
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          puVar2[0xb] = 0;
          puVar2[0xc] = 0;
          puVar2[0xd] = 0;
          puVar2[0xe] = 0;
          puVar2[0xf] = 0;
          puVar2[0x12] = 0;
          puVar2[0x13] = 0;
          puVar2 = *(undefined1 **)(param_1 + 0x34);
        }
        FUN_0cacd81c(param_1,puVar2,param_3,param_4,param_5,param_6);
        uVar1 = 0;
      }
      return uVar1;
    }
    return 6;
  }
  return 5;
}


