// FUN_0c7355c8 @ 0xc7355c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c7355c8(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  bVar1 = FUN_0c8d91d8();
  FUN_0c8d9024(bVar1 ^ 1);
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *puVar2 = 0x16000a;
    puVar2[1] = 0;
    puVar2[2] = 0;
    uVar3 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar2);
  }
  return uVar3;
}


