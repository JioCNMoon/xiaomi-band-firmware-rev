// FUN_0cb30e78 @ 0xcb30e78  (thumb)

bool FUN_0cb30e78(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  
  puVar4 = (undefined4 *)*param_1;
  uVar5 = *puVar4;
  pcVar6 = (code *)puVar4[1];
  pcVar7 = (code *)puVar4[2];
  uVar3 = *param_2;
  uVar2 = *param_4;
  iVar8 = param_3;
  (*pcVar6)(uVar5,2,0x2ce98a84,0x2cd1948c,uVar3,param_3,uVar2);
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = param_3;
  if (param_1[0x21] != 0) {
    (*pcVar7)(uVar5,param_1[0x21],param_1[0x22] + 1);
    param_1[0x21] = 0;
    param_1[0x22] = 0;
  }
  iVar1 = FUN_0cb3262e(puVar4,param_4,param_1 + 0x21,1);
  if (iVar1 != 0) {
    FUN_0cb309fc(puVar4,param_1 + 0x1f);
  }
  else {
    (*pcVar6)(uVar5,4,0x2ce98a84,0x2cd194c0,uVar3,iVar8,uVar2);
    *(undefined1 *)(param_1 + 0x1e) = 1;
  }
  return iVar1 != 0;
}


