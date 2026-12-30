// FUN_0c79f6cc @ 0xc79f6cc  (thumb)

undefined4 * FUN_0c79f6cc(int param_1,int *param_2)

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
  
  for (piVar1 = (int *)func_0x0c4c9050(); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c4c8810(param_1,piVar1)) {
    iVar2 = FUN_0c7a0314(param_2,piVar1 + 1);
    if (iVar2 != 0) {
      piVar1[0xb] = piVar1[0xb] + 1;
      goto LAB_0c79f700;
    }
  }
  iVar8 = *param_2;
  iVar2 = FUN_0c130c48(iVar8,0x2cc87b84,5);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x228) == 0) {
      func_0x0c4c88b8(2,0x2cc879c0,0x1eb,0x2cda2a1c,0x2cc87b8c);
    }
    else {
      iVar2 = FUN_0c79f224(*(int *)(param_1 + 0x228),iVar8,(short)param_2[1]);
      if (iVar2 != 0) goto LAB_0c79f74e;
    }
  }
  else {
    iVar2 = FUN_0c79f04c(*(undefined4 *)(param_1 + 0x22c),param_2);
    if (iVar2 != 0) {
LAB_0c79f74e:
      piVar1 = (int *)func_0x0c4c91a8(param_1);
      func_0x0c4c9520(piVar1,0,0x30);
      FUN_0c130bd8(piVar1 + 3,*param_2,0x1f);
      *(undefined1 *)((int)piVar1 + 0x2b) = 0;
      *piVar1 = iVar2;
      iVar2 = param_2[1];
      piVar1[1] = *param_2;
      piVar1[2] = iVar2;
      piVar1[1] = (int)(piVar1 + 3);
      piVar1[0xb] = 1;
LAB_0c79f700:
      puVar3 = (undefined4 *)func_0x0c4c91a8(param_1 + 0xc);
      func_0x0c4c9520(puVar3,0,0x28);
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
    for (puVar3 = (undefined4 *)func_0x0c4c9050(iVar2); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)func_0x0c4c8810(iVar2,puVar3)) {
      iVar9 = func_0x0c4c9518(iVar8,*puVar3);
      if (iVar9 == 0) {
        iVar9 = puVar3[1];
        goto LAB_0c79f7d8;
      }
    }
    iVar9 = param_1 + 0x124;
    uVar4 = func_0x0c4c8ab8(iVar9,0x100,0x2cc87adc,param_1 + 0x24,iVar8);
    if (0xff < uVar4) {
      func_0x0c4c88b8(2,0x2cc879c0,0x165,0x2cda2a5c,0x2cc87ae8,uVar4);
    }
LAB_0c79f7d8:
    iVar8 = FUN_0c135784(iVar9,0);
    if (iVar8 == 0) {
      iVar8 = *param_2;
      for (puVar3 = (undefined4 *)func_0x0c4c9050(iVar2); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)func_0x0c4c8810(iVar2,puVar3)) {
        iVar9 = func_0x0c4c9518(iVar8,*puVar3);
        if (iVar9 == 0) {
          iVar2 = puVar3[1];
          goto LAB_0c79f810;
        }
      }
      iVar2 = param_1 + 0x124;
      uVar4 = func_0x0c4c8ab8(iVar2,0x100,0x2cc87adc,param_1 + 0x24,iVar8);
      if (0xff < uVar4) {
        func_0x0c4c88b8(2,0x2cc879c0,0x165,0x2cda2a5c,0x2cc87ae8,uVar4);
      }
LAB_0c79f810:
      iVar2 = func_0x0c4c7d38(iVar2,1,(short)param_2[1],*(undefined2 *)((int)param_2 + 6));
      if (iVar2 != 0) goto LAB_0c79f74e;
      func_0x0c4c88b8(3,0x2cc879c0,0x20d,0x2cda2a1c,0x2cc87bc0,*param_2,(short)param_2[1],
                      *(undefined2 *)((int)param_2 + 6));
    }
    else {
      func_0x0c4c88b8(2,0x2cc879c0,399,0x2cda29fc,0x2cc87ba4,iVar9);
    }
  }
  return (undefined4 *)0x0;
}


