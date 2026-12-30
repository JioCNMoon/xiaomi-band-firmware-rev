// FUN_0c2651e4 @ 0xc2651e4  (thumb)

undefined4
FUN_0c2651e4(int param_1,int param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  
  puVar3 = param_3;
  iStack_30 = param_2;
  if (param_4 == (uint *)0x0) {
    if (param_5 == (undefined4 *)0x0) {
      iVar7 = 1;
      puStack_38 = param_5;
      puStack_34 = param_5;
      uVar1 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = func_0x0c4c8538(param_1,0x3b,param_2);
LAB_0c2653a2:
      if (uVar2 == 0) {
        iVar7 = 1;
        uVar1 = 0;
        puStack_38 = (undefined4 *)0x0;
        puStack_34 = (undefined4 *)0x0;
      }
      else {
        uVar1 = 0;
        iStack_30 = uVar2 - param_1;
        puStack_38 = (undefined4 *)0x0;
LAB_0c2652c8:
        iVar7 = (param_2 + param_1) - uVar2;
        puStack_34 = (undefined4 *)(iVar7 + -1);
      }
    }
    if ((param_3 != (undefined4 *)0x0) &&
       (puVar3 = (undefined4 *)(*pcRam200c9af0)(iStack_30 + 1), puVar3 == (undefined4 *)0x0)) {
      return 0x1b;
    }
    if (param_4 == (uint *)0x0) {
      uVar4 = 0;
    }
    else {
joined_r0x0c2653dc:
      uVar4 = uVar1;
      if (uVar1 != 0) {
        iVar6 = (int)puStack_38 + 1;
        goto LAB_0c2652a0;
      }
    }
  }
  else {
    uVar1 = func_0x0c4c8538(param_1,0x3a,param_2);
    if (param_5 == (undefined4 *)0x0) {
      if (uVar1 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return 0;
        }
        puStack_38 = (undefined4 *)0x0;
      }
      else {
LAB_0c265264:
        puStack_38 = (undefined4 *)(((param_2 + param_1) - uVar1) + -1);
        iStack_30 = uVar1 - param_1;
        if (param_3 == (undefined4 *)0x0) {
          iVar7 = 1;
          uVar2 = 0;
          puStack_34 = (undefined4 *)0x0;
          goto joined_r0x0c2653dc;
        }
      }
      puVar3 = (undefined4 *)(*pcRam200c9af0)(iStack_30 + 1);
      if (puVar3 == (undefined4 *)0x0) {
        return 0x1b;
      }
      iVar7 = 1;
      uVar2 = 0;
      puStack_34 = (undefined4 *)0x0;
      goto joined_r0x0c2653dc;
    }
    uVar2 = func_0x0c4c8538(param_1,0x3b,param_2);
    if (uVar1 == 0) goto LAB_0c2653a2;
    if (uVar2 == 0) goto LAB_0c265264;
    if (uVar2 > uVar1 || uVar1 == uVar2) {
      iStack_30 = uVar1 - param_1;
      if (uVar2 <= uVar1) {
        puStack_38 = (undefined4 *)(((param_2 + param_1) - uVar1) + -1);
      }
      else {
        puStack_38 = (undefined4 *)((uVar2 - uVar1) + -1);
      }
      goto LAB_0c2652c8;
    }
    iVar6 = (param_2 + param_1) - uVar1;
    iStack_30 = uVar2 - param_1;
    iVar7 = uVar1 - uVar2;
    puStack_38 = (undefined4 *)(iVar6 + -1);
    puStack_34 = (undefined4 *)(iVar7 + -1);
    if ((param_3 != (undefined4 *)0x0) &&
       (puVar3 = (undefined4 *)(*pcRam200c9af0)(iStack_30 + 1), puVar3 == (undefined4 *)0x0)) {
      return 0x1b;
    }
LAB_0c2652a0:
    uVar4 = (*pcRam200c9af0)(iVar6);
    if (uVar4 == 0) {
      (*pcRam200c9aec)(puVar3);
      return 0x1b;
    }
  }
  puVar5 = param_5;
  if ((param_5 == (undefined4 *)0x0) || (puVar5 = puStack_34, puStack_34 == (undefined4 *)0x0)) {
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c265314;
    if (uVar4 == 0) {
      return 0;
    }
LAB_0c26533c:
    func_0x0c4c8db0(uVar4,uVar1 + 1,puStack_38);
    *(undefined1 *)(uVar4 + (int)puStack_38) = 0;
    (*pcRam200c9aec)(*param_4);
    *param_4 = uVar4;
  }
  else {
    puVar5 = (undefined4 *)(*pcRam200c9af0)(iVar7);
    if (puVar5 == (undefined4 *)0x0) {
      (*pcRam200c9aec)(uVar4);
      (*pcRam200c9aec)(puVar3);
      return 0x1b;
    }
    if (puVar3 == (undefined4 *)0x0) {
      if (uVar4 == 0) goto LAB_0c26535e;
      goto LAB_0c26533c;
    }
LAB_0c265314:
    func_0x0c4c8db0(puVar3,param_1,iStack_30);
    *(undefined1 *)((int)puVar3 + iStack_30) = 0;
    (*pcRam200c9aec)(*param_3);
    *param_3 = puVar3;
    if (uVar4 != 0) goto LAB_0c26533c;
  }
  if (puVar5 == (undefined4 *)0x0) {
    return 0;
  }
LAB_0c26535e:
  func_0x0c4c8db0(puVar5,uVar2 + 1,puStack_34);
  *(undefined1 *)((int)puVar5 + (int)puStack_34) = 0;
  (*pcRam200c9aec)(*param_5);
  *param_5 = puVar5;
  return 0;
}


