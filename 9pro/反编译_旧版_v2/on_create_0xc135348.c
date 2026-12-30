// on_create @ 0xc135348  (thumb)

undefined4 on_create(int param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puStack_2c;
  
  uVar1 = func_0x0c434888();
  if (8000000 < uVar1) {
    return 0x2b;
  }
  iVar4 = param_2;
  if ((param_4 == (int *)0x0) ||
     (uVar1 = func_0x0c0667a4(param_1,0x3a), (uint)(param_1 + param_2) <= uVar1)) {
    if (param_5 != (undefined4 *)0x0) {
      uVar1 = 0;
      goto LAB_0c13538e;
    }
    uVar5 = 0;
    uVar1 = 0;
    uVar6 = 0;
    uVar7 = 0;
  }
  else if (param_5 == (undefined4 *)0x0) {
LAB_0c135384:
    uVar5 = uVar1;
    if (uVar1 == 0) {
LAB_0c135388:
      uVar1 = uVar5;
      uVar5 = 0;
      uVar6 = uVar5;
      uVar7 = uVar5;
    }
    else {
      uVar5 = 0;
      iVar4 = uVar1 - param_1;
LAB_0c1353e8:
      uVar7 = ((param_1 + param_2) - uVar1) - 1;
      uVar6 = uVar5;
      if (uVar5 != 0) {
LAB_0c1353b8:
        if (uVar1 <= uVar5) goto LAB_0c13541a;
        iVar2 = uVar1 - uVar5;
        goto LAB_0c1353c2;
      }
    }
  }
  else {
LAB_0c13538e:
    uVar5 = func_0x0c0667a4(param_1,0x3b);
    if ((uint)(param_1 + param_2) <= uVar5) goto LAB_0c135384;
    if (uVar1 != 0) {
      if (uVar5 == 0) {
        iVar4 = uVar1 - param_1;
        goto LAB_0c1353e8;
      }
      if (uVar5 < uVar1) {
        iVar4 = uVar5 - param_1;
      }
      else {
        iVar4 = uVar1 - param_1;
      }
      if (uVar5 <= uVar1) goto LAB_0c1353e8;
      uVar7 = (uVar5 - uVar1) - 1;
      goto LAB_0c1353b8;
    }
    if (uVar5 == 0) goto LAB_0c135388;
    iVar4 = uVar5 - param_1;
    uVar7 = 0;
LAB_0c13541a:
    iVar2 = (param_2 + param_1) - uVar5;
LAB_0c1353c2:
    uVar6 = iVar2 - 1;
  }
  if (param_3 == (int *)0x0) {
    iVar2 = 0;
  }
  else if (iVar4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*pcRam200a19d0)(iVar4 + 1);
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  if (param_4 == (int *)0x0) {
    iVar3 = 0;
  }
  else if (uVar7 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*pcRam200a19d0)(uVar7 + 1);
    if (iVar3 == 0) goto LAB_0c135448;
  }
  puStack_2c = param_5;
  if (param_5 != (undefined4 *)0x0) {
    if (uVar6 == 0) {
      puStack_2c = (undefined4 *)0x0;
    }
    else {
      puStack_2c = (undefined4 *)(*pcRam200a19d0)(uVar6 + 1);
      if (puStack_2c == (undefined4 *)0x0) {
        (*pcRam200a19cc)(iVar3);
LAB_0c135448:
        (*pcRam200a19cc)(iVar2);
        return 0x1b;
      }
    }
  }
  if (iVar2 != 0) {
    func_0x0c4349f0(iVar2,param_1,iVar4);
    *(undefined1 *)(iVar2 + iVar4) = 0;
    (*pcRam200a19cc)(*param_3);
    *param_3 = iVar2;
  }
  if (iVar3 != 0) {
    func_0x0c4349f0(iVar3,uVar1 + 1,uVar7);
    *(undefined1 *)(iVar3 + uVar7) = 0;
    (*pcRam200a19cc)(*param_4);
    *param_4 = iVar3;
  }
  if (puStack_2c == (undefined4 *)0x0) {
    return 0;
  }
  func_0x0c4349f0(puStack_2c,uVar5 + 1,uVar6);
  *(undefined1 *)((int)puStack_2c + uVar6) = 0;
  (*pcRam200a19cc)(*param_5);
  *param_5 = puStack_2c;
  return 0;
}


