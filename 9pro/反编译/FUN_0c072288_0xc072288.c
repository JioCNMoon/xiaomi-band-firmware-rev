// FUN_0c072288 @ 0xc072288  (thumb)

undefined4 * FUN_0c072288(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
LAB_0c072292:
    param_1 = (undefined4 *)0x0;
  }
  else if (param_2 != 0) {
    while (0 < param_2) {
      puVar2 = param_1;
      puVar3 = (undefined4 *)0x0;
      do {
        puVar4 = puVar3;
        puVar3 = puVar2;
        puVar2 = (undefined4 *)*puVar3;
      } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
      if (param_2 < (int)(uint)*(byte *)(puVar3 + 1)) {
        param_1[2] = param_1[2] - param_2;
        *(char *)(puVar3 + 1) = *(char *)(puVar3 + 1) - (char)param_2;
        return param_1;
      }
      param_1[2] = param_1[2] - (uint)*(byte *)(puVar3 + 1);
      bVar1 = *(byte *)(puVar3 + 1);
      *(undefined1 *)(puVar3 + 1) = 0;
      param_2 = param_2 - (uint)bVar1;
      FUN_0c0720f4();
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c072292;
      *puVar4 = 0;
    }
  }
  return param_1;
}


