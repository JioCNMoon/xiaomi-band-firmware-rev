// FUN_0c9b620c @ 0xc9b620c  (thumb)

void FUN_0c9b620c(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  uRam2013fe28 = 1;
  iVar1 = func_0x0ca00c98(0x200eb7d4);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x1d) = *(byte *)(iVar1 + 0x1d) & 0xfe;
  }
  for (puVar2 = (undefined4 *)func_0x0ca00d88(0x200eb7d4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar2)) {
    if (((int)((uint)*(byte *)((int)puVar2 + 0x1d) << 0x1e) < 0) &&
       ((code *)puVar2[2] != (code *)0x0)) {
      (*(code *)puVar2[2])(*puVar2,0);
      *(byte *)((int)puVar2 + 0x1d) = *(byte *)((int)puVar2 + 0x1d) & 0xfd;
    }
    if ((code *)puVar2[6] != (code *)0x0) {
      (*(code *)puVar2[6])(*puVar2,1);
    }
  }
  return;
}


