// FUN_0c658578 @ 0xc658578  (thumb)

void FUN_0c658578(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  
  puVar1 = (undefined4 *)func_0x0c596910(8);
  puRam20106c4c = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,0x2cdcb1b4);
  }
  else {
    *puVar1 = param_1;
    if (param_2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc56d8c,0x2cc5646c,0x2cdcb1b4);
    }
    else {
      puVar1[1] = param_2;
      piVar7 = (int *)*param_2;
      if (piVar7 != (int *)0x0) {
        iVar2 = FUN_0c5f96d8(param_1,*piVar7 + 0x40,1,0,0);
        func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x38),3);
        func_0x0c595c20(*(undefined4 *)(iVar2 + 0x38),*piVar7 + 0x40);
        uVar6 = *(byte *)((int)piVar7 + 5) ^ 1;
        uVar8 = (uint)(byte)((char)piVar7[1] + 1);
        if (uVar8 <= uVar6) {
          return;
        }
        iVar2 = (int)((uVar8 - uVar6 & 0xff) * -0xca + 0x23a) >> 1;
        uVar9 = uVar6;
        do {
          uVar3 = func_0x0c5965a8(param_1);
          FUN_0c90cda8();
          if (uVar9 == 1) {
            func_0x0c5963e8(uVar3,0x2cc56dbc);
            func_0x0c596248(uVar3,0x70);
            func_0x0c597290(uVar3,2,0,iVar2);
            func_0x0c596cf0(uVar3,2);
            func_0x0c595e50(uVar3,0xc658529,7,uVar6);
            uVar4 = func_0x0c597170(param_1);
            FUN_0c909364(uVar4,0x20119f74,0xff,0);
            func_0x0c5966a0(uVar4,0xffffff,0);
            func_0x0c596ca0(uVar4,1);
            func_0x0c5964c0(uVar4,0xf0);
            uVar5 = FUN_0ca41974(0x2cc56de8);
            func_0x0c595c20(uVar4,uVar5);
            func_0x0c595b38(uVar4,2,0);
            func_0x0c596ac8(uVar4,uVar3,0xe,0,0xc);
            return;
          }
          func_0x0c5963e8(uVar3,0x2cc56dfc);
          func_0x0c596248(uVar3,0x70);
          func_0x0c597290(uVar3,2,0,iVar2);
          func_0x0c596cf0(uVar3,2);
          func_0x0c595e50(uVar3,0xc658529,7,uVar6);
          uVar4 = func_0x0c597170(param_1);
          FUN_0c909364(uVar4,0x20119f74,0xff,0);
          func_0x0c5966a0(uVar4,0xffffff,0);
          func_0x0c596ca0(uVar4,1);
          func_0x0c5964c0(uVar4,0xf0);
          uVar5 = FUN_0ca41974(0x2cc56e28);
          func_0x0c595c20(uVar4,uVar5);
          func_0x0c595b38(uVar4,2,0);
          uVar6 = uVar6 + 1;
          uVar9 = uVar6 & 0xff;
          func_0x0c596ac8(uVar4,uVar3,0xe,0,0xc);
          iVar2 = iVar2 + 0xca;
        } while (uVar9 < uVar8);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc56da8,0x2cc5646c,0x2cdcb1b4);
    }
    if (puRam20106c4c != (undefined4 *)0x0) {
      func_0x0c596b38();
      puRam20106c4c = (undefined4 *)0x0;
      return;
    }
  }
  return;
}


