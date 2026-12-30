// FUN_0c31fd84 @ 0xc31fd84  (thumb)

void FUN_0c31fd84(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined1 *puVar1;
  undefined1 auStack_19 [5];
  
  if ((piRam200d4eac != (int *)0x0) &&
     (puVar1 = (undefined1 *)FUN_0c312630(*piRam200d4eac + 0x58,0,1,param_3 + 1),
     puVar1 != (undefined1 *)0x0)) {
    auStack_19[0] = 0;
    if ((int)((uint)(byte)puVar1[1] << 0x1f) < 0) {
      puVar1[1] = puVar1[1] & 0xfe;
      if (*(code **)(puVar1 + 0xc) != (code *)0x0) {
        (**(code **)(puVar1 + 0xc))(*puVar1,4,auStack_19,1);
      }
    }
    if (*param_3 == '\0') {
      *(undefined2 *)(puVar1 + 10) = *(undefined2 *)(param_3 + 2);
    }
  }
  FUN_0c070790(param_3);
  return;
}


