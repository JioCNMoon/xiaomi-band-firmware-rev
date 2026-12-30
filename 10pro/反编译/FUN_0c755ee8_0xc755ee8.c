// FUN_0c755ee8 @ 0xc755ee8  (thumb)

void FUN_0c755ee8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined4 uStack_14;
  
  if ((*(char *)(param_3 + 0x17) == '\0') &&
     (puVar1 = (undefined4 *)FUN_0c754fd0(param_3 + 0xe), puVar1 != (undefined4 *)0x0)) {
    uVar3 = puVar1[2];
    uVar2 = uVar3 & 0xfffffeff;
    puVar1[2] = uVar2;
    if ((int)((uint)*(byte *)(param_3 + 0x16) << 0x1e) < 0) {
      uVar2 = uVar2 | 0x10000;
    }
    else {
      uVar2 = uVar3 & 0xfffefeff;
    }
    puVar1[2] = uVar2;
    if (pcRam2013c168 != (code *)0x0) {
      uStack_28 = *puVar1;
      uStack_24 = *(undefined2 *)(puVar1 + 1);
      uStack_22 = *(undefined1 *)((int)puVar1 + 6);
      uStack_1c = 0;
      uStack_20 = 0xffff;
      uStack_18 = 5;
      uStack_14 = 0;
      (*pcRam2013c168)(&uStack_28);
      status_init(param_3);
      return;
    }
  }
  status_init(param_3);
  return;
}


