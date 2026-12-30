// FUN_0c0bdc30 @ 0xc0bdc30  (thumb)

void FUN_0c0bdc30(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = func_0x0c0c8048();
  if (iVar1 == 7) {
    iVar1 = func_0x0c0c7db8(param_1);
    iVar2 = func_0x0c0c7e60(param_1);
    if (iVar1 == *(int *)(iVar2 + 0x44)) {
      *(byte *)(iVar2 + 0x71) = *(byte *)(iVar2 + 0x70);
      if ((iVar1 != *(int *)(iVar2 + 0x58)) && (1 < *(byte *)(iVar2 + 0x70))) {
        iVar1 = iVar2 + 100;
        uVar3 = FUN_0c0a9e18(iVar1);
        puVar4 = (undefined4 *)FUN_0c0a9e38(iVar1,uVar3);
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0c0a9ce8(iVar1,uVar3);
          FUN_0c0adae4(uVar3);
          *(char *)(iVar2 + 0x70) = *(char *)(iVar2 + 0x70) + -1;
          FUN_0c0a9ce8(iVar1,puVar4);
          *(char *)(iVar2 + 0x70) = *(char *)(iVar2 + 0x70) + -1;
          FUN_0c0bdae8(iVar2,*puVar4);
          FUN_0c0adae4(puVar4);
        }
      }
    }
    else if (iVar1 == *(int *)(iVar2 + 0x58)) {
      *(undefined1 *)(iVar2 + 0x71) = *(undefined1 *)(iVar2 + 0x70);
    }
  }
  return;
}


