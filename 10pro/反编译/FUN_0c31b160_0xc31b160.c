// FUN_0c31b160 @ 0xc31b160  (FUN_0c3a2658)

int FUN_0c31b160(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  char cVar10;
  char acStack_118 [260];
  
  uVar8 = param_3 * 2;
  pcVar9 = acStack_118;
  if (uVar8 < 0xff) {
    if (uVar8 != 0) {
      uVar2 = 0;
      pbVar5 = (byte *)(param_2 + -1);
      do {
        pbVar5 = pbVar5 + 1;
        bVar1 = *pbVar5;
        uVar2 = uVar2 + 2;
        bVar6 = bVar1 & 0xf;
        if (bVar1 < 0xa0) {
          cVar10 = (bVar1 >> 4) + 0x30;
        }
        else {
          cVar10 = (bVar1 >> 4) + 0x57;
        }
        if (bVar6 < 10) {
          cVar7 = bVar6 + 0x30;
        }
        else {
          cVar7 = bVar6 + 0x57;
        }
        *pcVar9 = cVar10;
        pcVar9[1] = cVar7;
        pcVar9 = pcVar9 + 2;
      } while (uVar2 <= uVar8 && uVar8 - uVar2 != 0);
    }
    acStack_118[param_3 * 2] = '\0';
    iVar3 = func_0x0c1425b4(param_1);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4c85b0(acStack_118);
      iVar3 = func_0x0c31a734(param_1,acStack_118,iVar3 + 1,0);
      return iVar3;
    }
    iVar3 = func_0x0c142610(param_1,acStack_118,1);
    if (iVar3 < 0) {
      piVar4 = (int *)func_0x0c1245bc();
      return -*piVar4;
    }
  }
  else {
    iVar3 = -7;
  }
  return iVar3;
}


