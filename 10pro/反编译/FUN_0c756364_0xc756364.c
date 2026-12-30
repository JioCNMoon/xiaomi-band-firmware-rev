// FUN_0c756364 @ 0xc756364  (thumb)

undefined4 FUN_0c756364(undefined4 *param_1)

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
  
  FUN_0c72a0f0(0x2cc81aa8,*(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)param_1,
               *(undefined1 *)((int)param_1 + 6),*(undefined1 *)((int)param_1 + 10),
               *(undefined2 *)(param_1 + 2));
  puVar2 = puRam2013c124;
  if (*(char *)((int)param_1 + 10) == '\x02') {
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[-2]) {
      uStack_20 = *puVar2;
      uStack_1a = *(undefined1 *)((int)puVar2 + 6);
      uStack_1c = *(undefined2 *)(puVar2 + 1);
      uStack_19 = 3;
      iVar3 = FUN_0c73f378(param_1,&uStack_20);
      if (iVar3 != 0) {
        uVar5 = puVar2[0x42] & 1;
        if (uVar5 != 0) {
          puVar4 = (undefined4 *)ctrl_data_init(6);
          *puVar4 = *param_1;
          *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_1 + 1);
          Descender();
          pcVar1 = pcRam2013c19c;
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
        FUN_0c7545ac(puVar2,0,0,5,uVar5);
        return 0;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0c754fd0(param_1);
    if ((puVar2 != (undefined4 *)0x0) && ((int)(puVar2[2] << 0x1f) < 0)) {
      puVar4 = (undefined4 *)ctrl_data_init(8);
      uVar6 = puVar2[1];
      puVar2[2] = puVar2[2] & 0xfffffffe;
      *puVar4 = *puVar2;
      puVar4[1] = uVar6;
      StartFontMetrics();
      if (pcRam2013c164 != (code *)0x0) {
        (*pcRam2013c164)(puVar2,4);
      }
      FUN_0c754850(puVar2,0);
      FUN_0c752b70();
      return 0;
    }
  }
  return 0;
}


