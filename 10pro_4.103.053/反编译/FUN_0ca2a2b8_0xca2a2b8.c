// FUN_0ca2a2b8 @ 0xca2a2b8  (thumb)

void FUN_0ca2a2b8(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint unaff_r6;
  uint unaff_r10;
  int unaff_r11;
  
  uVar3 = param_1[2];
  piVar6 = (int *)*param_1;
  if ((int)uVar3 < 0) {
    FUN_0ca3dfe4(0x2ccfa0c8,0xc9,0,param_4,param_4);
    uVar5 = param_4;
LAB_0ca2a35e:
    FUN_0ca3dfe4(0x2ccfa0c8,0xca,0);
  }
  else {
    uVar5 = param_4;
    unaff_r6 = param_4;
    if (uVar3 < param_4) goto LAB_0ca2a35e;
    uVar5 = uVar3 - param_4;
    unaff_r10 = param_2;
    if (param_2 <= uVar5) {
      uVar5 = param_1[3];
      if (uVar5 <= 0x7fffffff - param_2) {
        unaff_r11 = uVar3 + uVar5;
        if ((int)param_1[1] < 1) goto LAB_0ca2a386;
        iVar4 = 0;
        iVar2 = 0;
        while (iVar1 = iVar4 * 2, (uint)piVar6[iVar1 + 1] <= 0x7fffffffU - iVar2) {
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + piVar6[iVar1 + 1];
          if (param_1[1] == iVar4) goto LAB_0ca2a310;
        }
        iVar2 = -0x16;
        goto LAB_0ca2a310;
      }
      goto LAB_0ca2a372;
    }
  }
  FUN_0ca3dfe4(0x2ccfa0c8,0xcb,0);
LAB_0ca2a372:
  FUN_0ca3dfe4(0x2ccfa0c8,0xcc,0);
  param_4 = unaff_r6;
  param_2 = unaff_r10;
  do {
    FUN_0ca3dfe4(0x2ccfa0c8,0xcd,0);
LAB_0ca2a386:
    iVar2 = 0;
LAB_0ca2a310:
  } while (unaff_r11 != iVar2);
  uVar3 = piVar6[1];
  uVar5 = uVar5 + param_2;
  piVar7 = piVar6;
  if (uVar3 < uVar5) {
    do {
      piVar6 = piVar7 + 2;
      uVar5 = uVar5 - uVar3;
      uVar3 = piVar7[3];
      piVar7 = piVar6;
    } while (uVar3 < uVar5);
  }
  for (; param_4 != 0; param_4 = param_4 - uVar3) {
    uVar3 = piVar6[1] - uVar5;
    if (param_4 <= piVar6[1] - uVar5) {
      uVar3 = param_4;
    }
    func_0x0cbbb388(param_3,uVar5 + *piVar6,uVar3);
    uVar5 = 0;
    param_3 = param_3 + uVar3;
    piVar6 = piVar6 + 2;
  }
  return;
}


