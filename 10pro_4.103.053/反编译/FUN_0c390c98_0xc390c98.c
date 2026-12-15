// FUN_0c390c98 @ 0xc390c98  (thumb)

void FUN_0c390c98(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = func_0x0c597408();
  iVar2 = func_0x0c5967e8();
  if (iVar2 == 0) {
    for (puVar3 = (undefined4 *)func_0x0c597308(uVar1); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)func_0x0c597628(uVar1,puVar3)) {
      if (*(char *)(puVar3 + 2) == '\0') {
        (*(code *)*puVar3)(puVar3[1]);
      }
    }
    (*(code *)0x1c0617d9)(uVar1,0);
    return;
  }
  return;
}


