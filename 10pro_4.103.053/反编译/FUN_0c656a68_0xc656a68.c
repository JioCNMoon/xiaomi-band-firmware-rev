// FUN_0c656a68 @ 0xc656a68  (thumb)

uint FUN_0c656a68(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  byte abStack_21 [5];
  
  iVar3 = FUN_0c656864();
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc5646c,0x2cdcb104);
    return 0;
  }
  iVar4 = func_0x0c597140(param_1,0x2cc56c04);
  if (iVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c656a92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(iVar3 + 0x44))(param_2);
    return uVar5;
  }
  iVar4 = func_0x0c597140(param_1,0x2cc52af4);
  if (iVar4 == 0) {
    abStack_21[0] = 0;
    if (((((param_2 != 0) && (iVar4 = FUN_0c2002ec(param_2), iVar4 != 0)) &&
         (iVar4 = FUN_0c1ff808(param_2,0x2cc52ae8), iVar4 != 0)) &&
        ((iVar6 = FUN_0c2002b4(), iVar6 != 0 && (*(char **)(iVar4 + 0x10) != (char *)0x0)))) &&
       (**(char **)(iVar4 + 0x10) != '\0')) {
      iVar4 = FUN_0c861b04();
      piVar7 = (int *)FUN_0c861b2c();
      if ((iVar4 != 0) && (piVar7 != (int *)0x0)) {
        for (piVar9 = (int *)*piVar7; piVar9 != piVar7; piVar9 = (int *)*piVar9) {
          if ((int *)iVar4 == piVar9) {
            bVar1 = true;
            goto LAB_0c656b30;
          }
        }
      }
      bVar1 = false;
LAB_0c656b30:
      FUN_0c1ffed0(param_2,0x2cc52b0c);
      FUN_0c1ffed0(param_2,0x2cc52b18);
      iVar6 = FUN_0c1ffa50(param_2,0x2cc52b0c,0);
      iVar8 = FUN_0c1ffaf8(0,param_2,0x2cc52b18);
      if ((iVar6 != 0) && (iVar8 != 0)) {
        if (iVar4 == 0) {
          return 1;
        }
        if (!bVar1) {
          return 1;
        }
        iVar3 = (**(code **)(iVar3 + 0x48))(iVar4 + 8,abStack_21);
        iVar4 = FUN_0c1ff808(param_2,0x2cc52b0c);
        *(int *)(iVar4 + 0xc) = iVar3 + 1;
        iVar3 = FUN_0c1ff808(param_2,0x2cc52b18);
        bVar2 = abStack_21[0];
        if (iVar3 == 0) {
          return 1;
        }
        iVar3 = FUN_0c1ff808(param_2,0x2cc52b18);
        uVar10 = FUN_0ca9d318(bVar2);
        *(undefined8 *)(iVar3 + 0x20) = uVar10;
        uVar5 = (uint)abStack_21[0];
        iVar3 = FUN_0c1ff808(param_2,0x2cc52b18);
        *(uint *)(iVar3 + 0x18) = uVar5;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        return 1;
      }
      FUN_0c1ffed0(param_2,0x2cc52b0c);
      FUN_0c1ffed0(param_2,0x2cc52b18);
    }
    uVar5 = 0;
  }
  else {
    iVar3 = func_0x0c597140(param_1,0x2cc52b24);
    if (iVar3 != 0) {
      return 1;
    }
    func_0x0c5976a0(0xc6568a9,0);
    iVar3 = func_0x0c596d60(0xc6568a9,0);
    uVar5 = (uint)(iVar3 == 1);
  }
  return uVar5;
}


