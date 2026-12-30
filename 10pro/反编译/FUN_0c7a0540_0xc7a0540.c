// FUN_0c7a0540 @ 0xc7a0540  (thumb)

void FUN_0c7a0540(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8370();
  if (iVar2 == 0) {
    for (puVar3 = (undefined4 *)func_0x0c4c9050(uVar1); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)func_0x0c4c8810(uVar1,puVar3)) {
      if (*(char *)(puVar3 + 2) == '\0') {
        (*(code *)*puVar3)(puVar3[1]);
      }
    }
    func_0x0c4c8cd8(uVar1,0);
    return;
  }
  return;
}


