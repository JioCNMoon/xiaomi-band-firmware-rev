// FUN_0c395894 @ 0xc395894  (thumb)

void FUN_0c395894(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 param_5)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  puVar1 = (undefined2 *)FUN_0c689664(0x30);
  FUN_0c130d20(6,0x2cb76a70,0x2cb767a4,param_3,param_2);
  *(char *)(puVar1 + 4) = (char)param_2;
  *(undefined4 *)(puVar1 + 6) = param_3;
  puVar1[9] = CONCAT11(param_5,param_5);
  *(undefined1 *)(puVar1 + 10) = 0;
  *puVar1 = 2;
  if (param_4 != 0) {
    *(char *)((int)puVar1 + 0x11) = (char)param_4;
  }
  *(bool *)(puVar1 + 8) = param_4 != 0;
  puVar2 = (undefined1 *)FUN_0c689664(0x70);
  puVar4 = puVar2;
  do {
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
    }
    puVar4 = puVar4 + 1;
  } while (puVar4 != puVar2 + 0x70);
  uVar3 = vibratord(1,puVar1,puVar2,0x70);
  FUN_0c9fdc5c(*(undefined4 *)(param_1 + 0x18),10,puVar2,uVar3,&UNK_0c454999,puVar1);
  hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x14));
  if (puVar2 != (undefined1 *)0x0) {
    FUN_0c688864(puVar2,0x70);
    return;
  }
  return;
}


