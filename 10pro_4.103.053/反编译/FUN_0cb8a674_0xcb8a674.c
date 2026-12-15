// FUN_0cb8a674 @ 0xcb8a674  (thumb)

undefined4 FUN_0cb8a674(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  FUN_0cb5f1e4(0x2cd739d8,*(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)param_1,
               *(undefined1 *)((int)param_1 + 6),*(undefined1 *)((int)param_1 + 10),
               *(undefined2 *)(param_1 + 2));
  puVar2 = puRam2014f7bc;
  if (*(char *)((int)param_1 + 10) == '\x02') {
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[-2]) {
      uStack_20 = *puVar2;
      uStack_1a = *(undefined1 *)((int)puVar2 + 6);
      uStack_1c = *(undefined2 *)(puVar2 + 1);
      uStack_19 = 3;
      iVar3 = FUN_0cb73394(param_1,&uStack_20);
      if (iVar3 != 0) {
        uVar5 = puVar2[0x42] & 1;
        if (uVar5 != 0) {
          puVar4 = (undefined4 *)FUN_0cbb5f3c(6);
          *puVar4 = *param_1;
          *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_1 + 1);
          FUN_0cb72d68();
          pcVar1 = pcRam2014f838;
          puVar2[0x42] = puVar2[0x42] & 0xfffffffe;
          *(undefined4 *)((int)puVar2 + 0xe7) = 0;
          *(undefined4 *)((int)puVar2 + 0xeb) = 0;
          *(undefined4 *)((int)puVar2 + 0xef) = 0;
          *(undefined4 *)((int)puVar2 + 0xf3) = 0;
          *(undefined1 *)((int)puVar2 + 0xf7) = 0;
          if (pcVar1 != (code *)0x0) {
            (*pcVar1)(param_1,*(undefined2 *)(param_1 + 2));
          }
          uVar5 = 1;
        }
        FUN_0cb88858(puVar2,0,0,5,uVar5);
        return 0;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0cb892ac(param_1);
    if ((puVar2 != (undefined4 *)0x0) && ((int)(puVar2[2] << 0x1f) < 0)) {
      puVar4 = (undefined4 *)FUN_0cbb5f3c(8);
      uVar6 = puVar2[1];
      puVar2[2] = puVar2[2] & 0xfffffffe;
      *puVar4 = *puVar2;
      puVar4[1] = uVar6;
      FUN_0cb72b70();
      if (pcRam2014f7fc != (code *)0x0) {
        (*pcRam2014f7fc)(puVar2,4);
      }
      FUN_0cb88b10(puVar2,0);
      FUN_0cb86d84();
      return 0;
    }
  }
  return 0;
}


