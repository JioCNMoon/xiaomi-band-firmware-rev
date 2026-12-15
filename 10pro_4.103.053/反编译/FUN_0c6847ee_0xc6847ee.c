// FUN_0c6847ee @ 0xc6847ee  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c6847ee(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int in_r12;
  bool bVar6;
  
  puVar1 = puRam20108138;
  bVar6 = in_r12 != 1;
  if (bVar6) {
    in_r12 = 2;
  }
  uVar5 = (undefined1)in_r12;
  if (!bVar6) {
    uVar5 = 1;
  }
  *puRam20108138 = uVar5;
  iVar2 = FUN_0c914388(0x2cc606e8,0x2cc606e0,puVar1,0xc);
  if (iVar2 != 0xc) {
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc606bc,0x2cdcdb6c);
  }
  FUN_0c684544(0);
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar3 = 0xe0002;
    puVar3[1] = 0;
    puVar3[2] = 0;
    uVar4 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar3);
  }
  return uVar4;
}


