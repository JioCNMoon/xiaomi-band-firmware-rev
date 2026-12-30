// FUN_0c46830c @ 0xc46830c  (thumb)

void FUN_0c46830c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 *puVar1;
  
  if (param_1 != (char *)0x0) {
    if (((*param_1 != '\0') && (param_1[1] != '\0')) &&
       (puVar1 = *(undefined1 **)(param_1 + 0x30), puVar1 != (undefined1 *)0x0)) {
      if (*(ushort *)(puVar1 + 0x10) <= *(ushort *)(puVar1 + 0x12)) {
        FUN_0c3f1060(param_1,0x12,puVar1,puVar1);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0xf] = 0;
        puVar1[0x12] = 0;
        puVar1[0x13] = 0;
        puVar1 = *(undefined1 **)(param_1 + 0x30);
      }
      FUN_0c3f10ec(param_1,puVar1,param_3,param_4,0,param_5);
    }
    return;
  }
  return;
}


