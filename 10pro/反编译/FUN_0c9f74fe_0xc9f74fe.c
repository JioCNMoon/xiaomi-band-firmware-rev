// FUN_0c9f74fe @ 0xc9f74fe  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9f74fe(int param_1,int param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int aiStack_24 [2];
  
  iVar9 = param_2 + 0x24;
  aiStack_24[0] = param_4;
  uVar2 = FUN_0c78bae8(aiStack_24,iVar9,0xb);
  iVar10 = param_1 + 0x60;
  uVar7 = *(undefined4 *)(param_2 + 0x30);
  iVar8 = param_2 + 4;
  iVar4 = param_1;
  iVar11 = iVar10;
  iVar12 = iVar9;
  iVar13 = aiStack_24[0];
  FUN_0c130d20(6,0x2ccbce5c,_FUN_0c9f75cc,0x2cdc2f18,param_1,iVar10,iVar9,iVar8,aiStack_24[0],uVar7,
               uVar2,param_3);
  pcVar1 = pcRam201411a4;
  if ((pcRam201411a4 != (code *)0x0) &&
     (iVar3 = func_0x0ca00a48(param_1,0x2ccbced0), iVar5 = aiStack_24[0], iVar3 == 0)) {
    if (aiStack_24[0] == 0) {
      iVar4 = func_0x0ca00a48(iVar10,0x2cbf7b04);
      uVar6 = (uint)(*(int *)(param_2 + 0x30) << 0x18) >> 0x1f;
    }
    else {
      iVar4 = func_0x0ca00a48(iVar10,0x2cbf7b04);
      uVar6 = 1;
    }
    if (iVar4 == 0) {
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      (*pcVar1)(0,iVar9,0,iVar5,uVar6);
    }
    else {
      iVar4 = func_0x0ca00a48(iVar10,0x2ccbcef8,iVar4);
      if (iVar4 == 0) {
        if (iVar5 != 0) {
          iVar5 = 1;
        }
        (*pcVar1)(1,iVar9,0,iVar5,uVar6);
        return;
      }
    }
    return;
  }
  FUN_0c130d20(3,0x2ccbcedc,_FUN_0c9f75cc,0x2cdc2f18,iVar4,iVar11,iVar12,iVar8,iVar13,uVar7,uVar2,
               param_3);
  return;
}


