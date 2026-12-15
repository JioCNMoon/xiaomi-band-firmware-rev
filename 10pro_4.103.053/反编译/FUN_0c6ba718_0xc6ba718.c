// FUN_0c6ba718 @ 0xc6ba718  (thumb)

ushort * FUN_0c6ba718(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  
  if ((puRam200dc97c != (ushort *)0x0) && (uVar3 = (uint)*puRam200dc97c, uVar3 != 0)) {
    puVar6 = puRam200dc97c + 2;
    puVar4 = puRam200dc97c;
    uVar5 = 1;
    do {
      iVar2 = (*param_1)(puVar6,param_2,uVar3,puVar4,param_4);
      puVar4 = (ushort *)(uVar5 * 0xd);
      if (iVar2 != 0) {
        return puVar6;
      }
      if (puRam200dc97c == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      uVar3 = (uint)*puRam200dc97c;
      puVar6 = puRam200dc97c + uVar5 * 0x1a + 2;
      bVar1 = uVar5 < uVar3;
      uVar5 = uVar5 + 1 & 0xff;
    } while (bVar1);
  }
  return (ushort *)0x0;
}


