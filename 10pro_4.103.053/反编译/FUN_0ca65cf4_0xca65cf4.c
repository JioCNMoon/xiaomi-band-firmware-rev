// FUN_0ca65cf4 @ 0xca65cf4  (thumb)

undefined4 FUN_0ca65cf4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_0ca65d3a;
  if (param_2 == (undefined4 *)0x0) {
    do {
      uVar3 = FUN_0ca3dfe4(0x2ccfefcc,0x4c,0);
LAB_0ca65d3a:
      puVar2 = (undefined4 *)uVar3;
    } while ((0x20 < (int)puVar2[1]) || ((int)((ulonglong)uVar3 >> 0x20) == 0));
    puVar1 = (undefined4 *)FUN_0ca58054(0x70);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffe4;
    }
    puVar1[6] = puVar1 + 6;
    puVar1[7] = puVar1 + 6;
    *(short *)(puVar1 + 8) = (short)*puVar2;
    *(char *)(puVar1 + 9) = (char)puVar2[1];
  }
  else {
    puVar1 = (undefined4 *)FUN_0ca58054(0x70);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffe4;
    }
    puVar1[6] = puVar1 + 6;
    puVar1[7] = puVar1 + 6;
    *(undefined2 *)(puVar1 + 8) = 0x10;
    *(undefined1 *)(puVar1 + 9) = 0x20;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[10] = 0xffffffff;
  *param_2 = puVar1;
  return 0;
}


