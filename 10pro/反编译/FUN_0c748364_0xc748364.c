// FUN_0c748364 @ 0xc748364  (thumb)

void FUN_0c748364(undefined4 *param_1,uint param_2,int param_3,undefined1 param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  
  for (puVar2 = (ushort *)*param_1; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + -2)) {
    if (param_2 == *puVar2) {
      puVar1 = puVar2;
      if (puVar2[1] < 2) {
        uVar3 = *(undefined4 *)(puVar2 + -2);
        FUN_0c72af30(param_1,puVar2);
        puVar1 = (ushort *)FUN_0c72add4(6);
        puVar1[1] = 2;
        *puVar1 = (ushort)param_2;
        FUN_0c72ae34(param_1,uVar3,puVar1);
        status_init(puVar2 + -2);
      }
      *(char *)(puVar1 + 2) = (char)(param_3 << 3);
      *(undefined1 *)((int)puVar1 + 5) = param_4;
      return;
    }
    if (param_2 < *puVar2) break;
  }
  puVar1 = (ushort *)FUN_0c72add4(6);
  puVar1[1] = 2;
  *puVar1 = (ushort)param_2;
  FUN_0c72ae34(param_1,puVar2,puVar1);
  *(char *)(puVar1 + 2) = (char)(param_3 << 3);
  *(undefined1 *)((int)puVar1 + 5) = param_4;
  return;
}


