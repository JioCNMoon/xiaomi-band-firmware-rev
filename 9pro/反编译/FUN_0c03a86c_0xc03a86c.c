// FUN_0c03a86c @ 0xc03a86c  (thumb)

void FUN_0c03a86c(int *param_1,int param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c0711f4(param_2 * 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = 0;
    do {
      *(undefined1 *)(puVar1 + 6) = param_3;
      *puVar1 = 0;
      if (*param_1 == 0) {
        *param_1 = (int)puVar1;
      }
      else {
        *(undefined4 **)param_1[1] = puVar1;
      }
      iVar2 = iVar2 + 1;
      param_1[1] = (int)puVar1;
      puVar1 = puVar1 + 7;
    } while (iVar2 < param_2);
  }
  return;
}


