// FUN_0c76de7c @ 0xc76de7c  (thumb)

int FUN_0c76de7c(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  ushort uVar3;
  undefined1 *puVar4;
  float fVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c9d0,0x2cca1904,0x2cddc2e0);
    return 0;
  }
  puVar4 = (undefined1 *)0x200e3428;
  puVar2 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar2);
    if (iVar1 != 0) {
      uVar3 = *(ushort *)(puVar2 + 0xc);
      goto LAB_0c76deba;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,7);
  uVar3 = 0;
LAB_0c76deba:
  do {
    iVar1 = FUN_0c773878(*puVar4);
    if (iVar1 != 0) {
      if (*(short *)(puVar4 + 8) == 8) {
        return 100;
      }
      goto LAB_0c76dedc;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76dedc:
  if (uVar3 == 0) {
    return 0;
  }
  fVar5 = ((float)*(uint *)(param_1 + 0x24) / (float)uVar3) * 100.0;
  return (uint)(0.0 < fVar5) * (int)fVar5;
}


