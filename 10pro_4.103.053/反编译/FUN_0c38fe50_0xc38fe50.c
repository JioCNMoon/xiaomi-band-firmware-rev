// FUN_0c38fe50 @ 0xc38fe50  (thumb)

undefined4 * FUN_0c38fe50(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 auStack_2c [16];
  
  for (piVar1 = (int *)func_0x0c597308(); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(param_1,piVar1)) {
    iVar2 = FUN_0c390a7c(param_2,piVar1 + 1);
    if (iVar2 != 0) {
      piVar1[0xb] = piVar1[0xb] + 1;
      goto LAB_0c38fe84;
    }
  }
  iVar8 = *param_2;
  iVar2 = FUN_0ca4eea8(iVar8,0x2cc09810,5);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x228) == 0) {
      func_0x0c596c78(2,0x2cc096ec,0x1ec,0x2cda4174,0x2cc09818);
    }
    else {
      iVar2 = FUN_0c38fb34(*(int *)(param_1 + 0x228),iVar8,(short)param_2[1]);
      if (iVar2 != 0) goto LAB_0c38fed2;
    }
  }
  else {
    iVar2 = FUN_0c38f970(*(undefined4 *)(param_1 + 0x22c),param_2);
    if (iVar2 != 0) {
LAB_0c38fed2:
      piVar1 = (int *)func_0x0c596f40(param_1);
      func_0x0c595e00(piVar1,0,0x30);
      FUN_0ca4ee20(piVar1 + 3,*param_2,0x20);
      *(undefined1 *)((int)piVar1 + 0x2b) = 0;
      *piVar1 = iVar2;
      iVar2 = param_2[1];
      piVar1[1] = *param_2;
      piVar1[2] = iVar2;
      piVar1[1] = (int)(piVar1 + 3);
      piVar1[0xb] = 1;
LAB_0c38fe84:
      puVar3 = (undefined4 *)func_0x0c596f40(param_1 + 0xc);
      func_0x0c595e00(puVar3,0,0x28);
      puVar10 = (undefined4 *)*piVar1;
      uVar5 = puVar10[1];
      uVar6 = puVar10[2];
      uVar7 = puVar10[3];
      *puVar3 = *puVar10;
      puVar3[1] = uVar5;
      puVar3[2] = uVar6;
      puVar3[3] = uVar7;
      uVar5 = puVar10[5];
      uVar6 = puVar10[6];
      uVar7 = puVar10[7];
      puVar3[4] = puVar10[4];
      puVar3[5] = uVar5;
      puVar3[6] = uVar6;
      puVar3[7] = uVar7;
      puVar3[8] = puVar10[8];
      puVar3[9] = piVar1;
      return puVar3;
    }
    iVar2 = param_1 + 0x18;
    iVar8 = *param_2;
    for (puVar3 = (undefined4 *)func_0x0c597308(iVar2); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)func_0x0c597628(iVar2,puVar3)) {
      iVar9 = func_0x0c597140(iVar8,*puVar3);
      if (iVar9 == 0) {
        iVar9 = puVar3[1];
        goto LAB_0c38ff5c;
      }
    }
    iVar9 = param_1 + 0x124;
    uVar4 = func_0x0c595ee0(iVar9,0x100,0x2cc09768,param_1 + 0x24,iVar8);
    if (0xff < uVar4) {
      func_0x0c596c78(2,0x2cc096ec,0x165,0x2cda41b4,0x2cc09774,uVar4);
    }
LAB_0c38ff5c:
    iVar8 = func_0x0c596ad0(auStack_2c,iVar9,2);
    if (iVar8 == 0) {
      func_0x0c597258(auStack_2c);
      iVar8 = *param_2;
      for (puVar3 = (undefined4 *)func_0x0c597308(iVar2); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)func_0x0c597628(iVar2,puVar3)) {
        iVar9 = func_0x0c597140(iVar8,*puVar3);
        if (iVar9 == 0) {
          iVar2 = puVar3[1];
          goto LAB_0c38ff9e;
        }
      }
      iVar2 = param_1 + 0x124;
      uVar4 = func_0x0c595ee0(iVar2,0x100,0x2cc09768,param_1 + 0x24,iVar8);
      if (0xff < uVar4) {
        func_0x0c596c78(2,0x2cc096ec,0x165,0x2cda41b4,0x2cc09774,uVar4);
      }
LAB_0c38ff9e:
      iVar2 = func_0x0c595ae8(iVar2,1,(short)param_2[1],*(undefined2 *)((int)param_2 + 6));
      if (iVar2 != 0) goto LAB_0c38fed2;
      func_0x0c596c78(3,0x2cc096ec,0x20e,0x2cda4174,0x2cc0985c,*param_2,(short)param_2[1],
                      *(undefined2 *)((int)param_2 + 6));
    }
    else {
      func_0x0c596c78(2,0x2cc096ec,399,0x2cda4154,0x2cc09830,iVar9,iVar8);
    }
  }
  return (undefined4 *)0x0;
}


