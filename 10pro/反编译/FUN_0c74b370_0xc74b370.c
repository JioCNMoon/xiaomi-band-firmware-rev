// FUN_0c74b370 @ 0xc74b370  (thumb)

void FUN_0c74b370(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined1 *puVar1;
  undefined1 auStack_19 [5];
  
  if ((piRam2013c118 != (int *)0x0) &&
     (puVar1 = (undefined1 *)FUN_0c72ad7c(*piRam2013c118 + 0x58,0,1,param_3 + 1),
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
  status_init(param_3);
  return;
}


