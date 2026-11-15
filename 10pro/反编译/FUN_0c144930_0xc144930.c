// FUN_0c144930 @ 0xc144930  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c144970) */
/* WARNING: Removing unreachable block (ram,0x0c144972) */
/* WARNING: Removing unreachable block (ram,0x0c14497c) */

undefined4 FUN_0c144930(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_r5;
  int unaff_r6;
  undefined8 uVar5;
  
  if (param_3 == 1) {
    uVar1 = ssh();
    return uVar1;
  }
  uVar5 = func_0x0c124180(0x2cb2bc3c,0x67,0x2cb22bec);
  puVar4 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  *(int *)(unaff_r6 + 0x2c) = (int)uVar5;
  *(undefined4 *)(unaff_r5 + 0x2c) = 0xf;
  uVar5 = CONCAT44(puVar4,0xf);
  while ((puVar2 = (undefined4 *)uVar5, 0x20 < (int)puVar2[1] ||
         ((int)((ulonglong)uVar5 >> 0x20) == 0))) {
    uVar5 = func_0x0c124180(0x2cb2bc64,0x4c,0,puVar2[1]);
  }
  puVar3 = (undefined4 *)screen_init(0x88);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[6] = puVar3 + 6;
    puVar3[7] = puVar3 + 6;
    *(short *)(puVar3 + 8) = (short)*puVar2;
    *(char *)(puVar3 + 9) = (char)puVar2[1];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[10] = 0xffffffff;
    *(undefined1 *)(puVar3 + 0x20) = 0;
    *puVar4 = puVar3;
    return 0;
  }
  return 0xffffffe4;
}


