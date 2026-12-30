// FUN_0c2cdab2 @ 0xc2cdab2  (thumb)

uint FUN_0c2cdab2(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  iVar2 = func_0x0c434888();
  iVar3 = FUN_0c07110c(iVar2,1);
  iVar4 = 0;
  uVar8 = 0;
  pbVar5 = (byte *)(iVar3 + -1);
  do {
    if (iVar2 <= iVar4) {
      if (iVar3 != 0) {
        FUN_0c070790();
      }
      return uVar8;
    }
    uVar6 = (uint)*(byte *)(param_1 + iVar4);
    uVar7 = uVar6 - 0x30 & 0xff;
    if (uVar7 < 10) {
      pbVar5[1] = (byte)(uVar6 - 0x30);
    }
    else {
      uVar7 = uVar6 - 0x61;
      if (uVar7 < 6) {
        cVar1 = -0x57;
      }
      else {
        uVar7 = uVar6 - 0x41;
        if (5 < uVar7) goto LAB_0c2cdaea;
        cVar1 = -0x37;
      }
      pbVar5[1] = *(byte *)(param_1 + iVar4) + cVar1;
    }
LAB_0c2cdaea:
    iVar4 = iVar4 + 1;
    uVar6 = iVar4 * -0x80000000;
    bVar9 = -1 < (int)uVar6;
    if (bVar9) {
      uVar6 = (uint)pbVar5[1];
      uVar7 = (uint)*pbVar5;
    }
    pbVar5 = pbVar5 + 1;
    if (bVar9) {
      uVar6 = uVar6 | uVar7 << 4;
    }
    if (bVar9) {
      uVar8 = uVar6 | uVar8 << 8;
    }
  } while( true );
}


