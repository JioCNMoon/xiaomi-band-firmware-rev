// FUN_0c005a3c @ 0xc005a3c  (FUN_0c3a2658)

void FUN_0c005a3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar3 = param_1 + 0xa66;
  piVar7 = (int *)(param_1 + 0xa48);
  while ((((piVar7[-2] != 0 || piVar7[-1] != 0 && (*(ushort *)(iVar3 + 10) < 0x33)) &&
          (*(ushort *)(iVar3 + 0x22) < 0x28)) &&
         ((*(ushort *)(iVar3 + 0x2e) < 0x385 &&
          (puVar1 = (ushort *)(iVar3 + -2), fVar9 = (float)*(ushort *)(iVar3 + 0x16) * 0.6,
          iVar3 = iVar3 + -2, ((uint)(0.0 < fVar9) * (int)fVar9 & 0xffff) <= (uint)*puVar1))))) {
    bVar8 = iVar6 == 0;
    iVar6 = iVar6 + -1;
    piVar7 = piVar7 + -2;
    if (bVar8) {
      iVar3 = 0;
LAB_0c005a92:
      uVar5 = *(uint *)(param_1 + 0x9a4);
      uVar2 = *(uint *)(param_1 + (iVar3 + 0x144) * 8);
      uVar4 = *(uint *)(param_1 + (iVar3 + 0x144) * 8 + 4);
      if (uVar5 <= uVar4 && (uint)(uVar2 <= *(uint *)(param_1 + 0x9a0)) <= uVar5 - uVar4) {
        uVar2 = *(uint *)(param_1 + 0x9a0);
        uVar4 = uVar5;
      }
      func_0x0c029344(uVar2,uVar4,0xf8475800,0xd,param_4);
      return;
    }
  }
  iVar3 = (int)(char)((char)iVar6 + '\x01');
  goto LAB_0c005a92;
}


