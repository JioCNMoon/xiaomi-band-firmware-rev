// FUN_0c3396d4 @ 0xc3396d4  (thumb)

void FUN_0c3396d4(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  sbyte sVar4;
  sbyte sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar6 = param_2 + -1;
  if (iVar6 < 0) {
    iVar6 = param_2 + 6;
  }
  iVar7 = param_2 + (iVar6 >> 3) + 1;
  iVar6 = FUN_0c07110c(iVar7,1);
  *param_4 = (short)iVar7;
  sVar5 = 0;
  iVar7 = 0;
  for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
    uVar8 = 0;
    bVar2 = *(byte *)(param_1 + iVar9);
    sVar4 = sVar5;
    do {
      uVar3 = uVar8 & 0xff;
      uVar1 = uVar8 & 0xff;
      sVar5 = sVar4 + 1;
      uVar8 = uVar8 + 1;
      *(byte *)(iVar6 + iVar7) =
           *(byte *)(iVar6 + iVar7) | (byte)(((int)(1 << uVar3 & (uint)bVar2) >> uVar1) << sVar4);
      sVar4 = sVar5;
      if (sVar5 == 8) {
        iVar7 = iVar7 + 1;
        sVar4 = 0;
      }
    } while (uVar8 != 8);
    sVar5 = sVar4 + 1;
    *(byte *)(iVar6 + iVar7) = *(char *)(param_3 + iVar9) << sVar4 | *(byte *)(iVar6 + iVar7);
    if (sVar5 == 8) {
      sVar5 = 0;
      iVar7 = iVar7 + 1;
    }
  }
  return;
}


