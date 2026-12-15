// FUN_0c2c2418 @ 0xc2c2418  (thumb)

undefined4
FUN_0c2c2418(int param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  
  puVar4 = param_5;
  puVar3 = param_3;
  iStack_30 = param_2;
  if (param_4 == (int *)0x0) {
    if (param_5 == (undefined4 *)0x0) {
LAB_0c2c2610:
      uVar1 = 0;
      iStack_38 = 0;
      puStack_34 = (undefined4 *)0x0;
      iVar6 = 1;
      uVar2 = uVar1;
    }
    else {
      uVar2 = func_0x0c596668(param_1,0x3b,param_2);
LAB_0c2c256e:
      if (uVar2 == 0) goto LAB_0c2c2610;
      uVar1 = 0;
      iStack_30 = uVar2 - param_1;
      iStack_38 = 0;
LAB_0c2c2590:
      iVar6 = (param_2 + param_1) - uVar2;
      puStack_34 = (undefined4 *)(iVar6 + -1);
    }
    if ((param_3 != (undefined4 *)0x0) &&
       (puVar3 = (undefined4 *)(*pcRam200d3018)(iStack_30 + 1), puVar3 == (undefined4 *)0x0)) {
      return 0x1b;
    }
    if (param_4 == (int *)0x0) {
      iVar5 = 0;
      goto LAB_0c2c25ba;
    }
LAB_0c2c24d0:
    if (uVar1 != 0) goto LAB_0c2c25ee;
    iVar5 = 0;
    if (param_5 != (undefined4 *)0x0) goto LAB_0c2c25c0;
LAB_0c2c24de:
    if (puVar3 == (undefined4 *)0x0) {
      if (iVar5 == 0) {
        return 0;
      }
      goto LAB_0c2c2510;
    }
LAB_0c2c24e8:
    func_0x0c595e30(puVar3,param_1,iStack_30);
    *(undefined1 *)((int)puVar3 + iStack_30) = 0;
    (*pcRam200d3014)(*param_3);
    *param_3 = puVar3;
    if (iVar5 != 0) goto LAB_0c2c2510;
  }
  else {
    uVar1 = func_0x0c596668(param_1,0x3a,param_2);
    if (param_5 == (undefined4 *)0x0) {
      if (uVar1 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return 0;
        }
        iStack_38 = 0;
LAB_0c2c24b0:
        puVar3 = (undefined4 *)(*pcRam200d3018)(iStack_30 + 1);
        if (puVar3 == (undefined4 *)0x0) {
          return 0x1b;
        }
        iVar6 = 1;
        uVar2 = 0;
        puStack_34 = (undefined4 *)0x0;
        goto LAB_0c2c24d0;
      }
LAB_0c2c249e:
      iStack_38 = ((param_2 + param_1) - uVar1) + -1;
      iStack_30 = uVar1 - param_1;
      if (param_3 != (undefined4 *)0x0) goto LAB_0c2c24b0;
      iVar6 = 1;
      uVar2 = 0;
      puStack_34 = (undefined4 *)0x0;
LAB_0c2c25ee:
      iVar5 = iStack_38 + 1;
    }
    else {
      uVar2 = func_0x0c596668(param_1,0x3b,param_2);
      if (uVar1 == 0) goto LAB_0c2c256e;
      if (uVar2 == 0) goto LAB_0c2c249e;
      if (uVar2 > uVar1 || uVar1 == uVar2) {
        iStack_30 = uVar1 - param_1;
        if (uVar2 <= uVar1) {
          iStack_38 = ((param_2 + param_1) - uVar1) + -1;
        }
        else {
          iStack_38 = (uVar2 - uVar1) + -1;
        }
        goto LAB_0c2c2590;
      }
      iVar5 = (param_2 + param_1) - uVar1;
      iStack_30 = uVar2 - param_1;
      iVar6 = uVar1 - uVar2;
      iStack_38 = iVar5 + -1;
      puStack_34 = (undefined4 *)(iVar6 + -1);
      if ((param_3 != (undefined4 *)0x0) &&
         (puVar3 = (undefined4 *)(*pcRam200d3018)(iStack_30 + 1), puVar3 == (undefined4 *)0x0)) {
        return 0x1b;
      }
    }
    iVar5 = (*pcRam200d3018)(iVar5);
    if (iVar5 == 0) {
      (*pcRam200d3014)(puVar3);
      return 0x1b;
    }
LAB_0c2c25ba:
    if (param_5 == (undefined4 *)0x0) goto LAB_0c2c24de;
LAB_0c2c25c0:
    puVar4 = puStack_34;
    if (puStack_34 == (undefined4 *)0x0) goto LAB_0c2c24de;
    puVar4 = (undefined4 *)(*pcRam200d3018)(iVar6);
    if (puVar4 == (undefined4 *)0x0) {
      (*pcRam200d3014)(iVar5);
      (*pcRam200d3014)(puVar3);
      return 0x1b;
    }
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c2c24e8;
    if (iVar5 == 0) goto LAB_0c2c2532;
LAB_0c2c2510:
    func_0x0c595e30(iVar5,uVar1 + 1,iStack_38);
    *(undefined1 *)(iVar5 + iStack_38) = 0;
    (*pcRam200d3014)(*param_4);
    *param_4 = iVar5;
  }
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
LAB_0c2c2532:
  func_0x0c595e30(puVar4,uVar2 + 1,puStack_34);
  *(undefined1 *)((int)puVar4 + (int)puStack_34) = 0;
  (*pcRam200d3014)(*param_5);
  *param_5 = puVar4;
  return 0;
}


