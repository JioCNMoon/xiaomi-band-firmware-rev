// FUN_0c403e18 @ 0xc403e18  (thumb)

void FUN_0c403e18(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  float fVar9;
  
  iVar6 = 4;
  iVar3 = param_1 + 0xa36;
  piVar7 = (int *)(param_1 + 0xa18);
  while( true ) {
    if ((((piVar7[-2] == 0 && piVar7[-1] == 0) || (0x32 < *(ushort *)(iVar3 + 10))) ||
        (0x27 < *(ushort *)(iVar3 + 0x22))) ||
       ((900 < *(ushort *)(iVar3 + 0x2e) ||
        (puVar1 = (ushort *)(iVar3 + -2), fVar9 = (float)*(ushort *)(iVar3 + 0x16) * 0.6,
        iVar3 = iVar3 + -2, (uint)*puVar1 < ((uint)(0.0 < fVar9) * (int)fVar9 & 0xffff))))) break;
    bVar8 = iVar6 == 0;
    iVar6 = iVar6 + -1;
    piVar7 = piVar7 + -2;
    if (bVar8) {
      iVar3 = 0;
LAB_0c403e70:
      uVar5 = *(uint *)(param_1 + 0x984);
      uVar2 = *(uint *)(param_1 + (iVar3 + 0x13e) * 8);
      uVar4 = *(uint *)(param_1 + (iVar3 + 0x13e) * 8 + 4);
      if (uVar5 <= uVar4 && (uint)(uVar2 <= *(uint *)(param_1 + 0x980)) <= uVar5 - uVar4) {
        uVar2 = *(uint *)(param_1 + 0x980);
        uVar4 = uVar5;
      }
      FUN_0c486a24(uVar2,uVar4,0xf8475800,0xd);
      return;
    }
  }
  iVar3 = (int)(char)((char)iVar6 + '\x01');
  goto LAB_0c403e70;
}


