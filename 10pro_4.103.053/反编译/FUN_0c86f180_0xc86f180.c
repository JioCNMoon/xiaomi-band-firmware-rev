// FUN_0c86f180 @ 0xc86f180  (thumb)

void FUN_0c86f180(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c54c764(0x2cc84108,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam20116a93 = (undefined1)iVar1;
  puVar2 = (undefined4 *)ps_record_2(1,0x18,0x20116a93,iVar1,iVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0xc86f085;
    *puVar2 = 0x20117cac;
    puVar2[1] = puRam20117cb0;
    *puRam20117cb0 = puVar2;
    puRam20117cb0 = puVar2;
  }
  return;
}


