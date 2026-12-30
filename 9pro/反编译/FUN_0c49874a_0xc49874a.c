// FUN_0c49874a @ 0xc49874a  (thumb)

undefined4 * FUN_0c49874a(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_14 [8];
  
  puVar4 = (undefined4 *)FUN_0c071170(4);
  if (puVar4 != (undefined4 *)0x0) {
    auStack_14[0] = 4;
    uVar1 = FUN_0c07112c(0x18);
    *puVar4 = uVar1;
    iVar2 = FUN_0c03ab40(uVar1,auStack_14);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1432,iVar2,*puVar3);
    }
    return puVar4;
  }
  return (undefined4 *)0x0;
}


