// FUN_0c187ccc @ 0xc187ccc  (thumb)

void FUN_0c187ccc(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,uint *param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  
  func_0x0c4c8980(param_8,0,param_6 * 8 + 4);
  if (param_6 == 0) {
    uVar7 = *param_8;
    uVar6 = 0;
  }
  else {
    iVar8 = 0;
    piVar9 = (int *)(param_2 + -4);
    puVar1 = param_8;
    do {
      piVar9 = piVar9 + 1;
      iVar4 = *piVar9;
      iVar3 = *param_3;
      uVar6 = *puVar1;
      FUN_0c187b38(puVar1,param_6 + 2,param_3,param_4,iVar4);
      iVar8 = iVar8 + 1;
      FUN_0c187b38(puVar1,param_6 + 2,param_5,param_6,param_7 * (iVar3 * iVar4 + uVar6));
      puVar1 = puVar1 + 1;
    } while (param_6 != iVar8);
    puVar10 = (uint *)(param_5 + -4);
    piVar9 = (int *)(param_1 + -4);
    param_8 = param_8 + param_6;
    uVar7 = param_8[param_6];
    puVar1 = param_8 + -1;
    uVar2 = 0;
    do {
      puVar1 = puVar1 + 1;
      puVar10 = puVar10 + 1;
      uVar5 = *puVar1 - uVar2;
      uVar6 = (uint)(uVar5 < *puVar10);
      if (*puVar1 < uVar2) {
        uVar6 = uVar6 + 1;
      }
      piVar9 = piVar9 + 1;
      *piVar9 = uVar5 - *puVar10;
      uVar2 = uVar6;
    } while (puVar1 != param_8 + param_6 + -1);
  }
  FUN_0c18b58c(param_6,param_1,param_8,(uVar7 ^ uVar6) & 0xff);
  return;
}


