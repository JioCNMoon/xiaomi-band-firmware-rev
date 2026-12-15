// FUN_0c6652dc @ 0xc6652dc  (thumb)

undefined4 FUN_0c6652dc(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  
  if (param_1 != (int *)0x0) {
    puVar5 = (undefined4 *)ps_record_2(0x1e,0x2c);
    if (puVar5 != (undefined4 *)0x0) {
      uVar9 = 0;
      pbVar8 = (byte *)0x2cdcbe7c;
      do {
        bVar2 = *pbVar8;
        pbVar1 = pbVar8 + 1;
        pbVar8 = pbVar8 + 2;
        uVar9 = uVar9 + ((uint)bVar2 + (uint)*pbVar1 >> 1);
      } while (pbVar8 != (byte *)0x2cdcbeac);
      FUN_0ca4fa14(0);
      uVar16 = FUN_0c915068();
      uVar10 = (uint)uVar16;
      uVar11 = uVar10 - 0x263b80;
      iVar12 = (int)((ulonglong)uVar16 >> 0x20) - (uint)(uVar10 < 0x263b80);
      uVar14 = 0;
      puVar13 = puVar5;
      do {
        cVar3 = FUN_0c8ffddc(uVar10,(int)((ulonglong)uVar14 * 0xcccccccd));
        uVar6 = FUN_0c915104(uVar11,iVar12,(int)cVar3);
        *puVar13 = uVar6;
        puVar13[1] = uVar11;
        uVar4 = FUN_0c8ffddc();
        uVar10 = (uVar14 - (((uint)((ulonglong)uVar14 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                           uVar14 / 5)) + (uVar9 / 0x18 - 2 & 0xff);
        puVar13[7] = (uVar10 & 0xff) * 0x18;
        uVar7 = (uVar10 & 0xff) >> 5;
        *(undefined1 *)(puVar13 + 2) = uVar4;
        *(char *)((int)puVar13 + 9) = (char)uVar10;
        *(undefined2 *)((int)puVar13 + 10) = 0x18;
        uVar14 = uVar14 + 1;
        uVar10 = 1 << (uVar10 & 0x1f);
        bVar15 = 0xfffeae7f < uVar11;
        uVar11 = uVar11 + 0x15180;
        iVar12 = iVar12 + (uint)bVar15;
        puVar13[uVar7 + 3] = puVar13[uVar7 + 3] | uVar10;
        puVar13 = puVar13 + 0xb;
      } while (uVar14 != 0x1e);
      *param_1 = (int)puVar5;
      return 0x1e;
    }
    FUN_0ca4ef40(3,0,0x2cc59f84,0x2cc57734,0x2cdcbe3c);
    *param_1 = 0;
  }
  return 0;
}


