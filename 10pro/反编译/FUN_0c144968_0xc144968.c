// FUN_0c144968 @ 0xc144968  (thumb)

undefined4 FUN_0c144968(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_0c1449b2;
  if (param_2 == (undefined4 *)0x0) {
    do {
      uVar3 = FUN_0c124180(0x2cb2bc64,0x4c,0);
LAB_0c1449b2:
      puVar2 = (undefined4 *)uVar3;
    } while ((0x20 < (int)puVar2[1]) || ((int)((ulonglong)uVar3 >> 0x20) == 0));
    puVar1 = (undefined4 *)screen_init(0x88);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffe4;
    }
    puVar1[6] = puVar1 + 6;
    puVar1[7] = puVar1 + 6;
    *(short *)(puVar1 + 8) = (short)*puVar2;
    *(char *)(puVar1 + 9) = (char)puVar2[1];
  }
  else {
    puVar1 = (undefined4 *)screen_init(0x88);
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
  *(undefined1 *)(puVar1 + 0x20) = 0;
  *param_2 = puVar1;
  return 0;
}


