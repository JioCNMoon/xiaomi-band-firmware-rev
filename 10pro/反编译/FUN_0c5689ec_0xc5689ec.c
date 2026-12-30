// FUN_0c5689ec @ 0xc5689ec  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5689ec(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (*param_1 == 0) {
    iVar1 = 1;
    if (param_1[1] == 0) goto LAB_0c568b7c;
LAB_0c568a0a:
    iVar2 = func_0x0c4c85b0();
    iVar1 = iVar1 + iVar2 + 1;
    if (param_1[2] != 0) goto LAB_0c568a1a;
LAB_0c568b88:
    iVar1 = iVar1 + 1;
    if (param_1[3] == 0) goto LAB_0c568b94;
LAB_0c568a2a:
    iVar2 = func_0x0c4c85b0();
    iVar1 = iVar1 + iVar2 + 1;
    if (param_1[4] != 0) goto LAB_0c568a3a;
LAB_0c568ba0:
    iVar1 = iVar1 + 1;
    if (param_1[5] == 0) goto LAB_0c568bac;
LAB_0c568a4a:
    iVar2 = func_0x0c4c85b0();
    iVar2 = iVar2 + 1;
  }
  else {
    iVar1 = func_0x0c4c85b0();
    iVar1 = iVar1 + 1;
    if (param_1[1] != 0) goto LAB_0c568a0a;
LAB_0c568b7c:
    iVar1 = iVar1 + 1;
    if (param_1[2] == 0) goto LAB_0c568b88;
LAB_0c568a1a:
    iVar2 = func_0x0c4c85b0();
    iVar1 = iVar1 + iVar2 + 1;
    if (param_1[3] != 0) goto LAB_0c568a2a;
LAB_0c568b94:
    iVar1 = iVar1 + 1;
    if (param_1[4] == 0) goto LAB_0c568ba0;
LAB_0c568a3a:
    iVar2 = func_0x0c4c85b0();
    iVar1 = iVar1 + iVar2 + 1;
    if (param_1[5] != 0) goto LAB_0c568a4a;
LAB_0c568bac:
    iVar2 = 1;
  }
  uVar5 = iVar1 + iVar2;
  puVar3 = (undefined1 *)func_0x0c4c7a40(uVar5);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0c130d20(6,0x2cbd974c,0x2cb8b454,0x2cd37884);
    return 0xffffffff;
  }
  func_0x0c4c9520(puVar3,0,uVar5);
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar6 = 1;
    *puVar3 = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar6 = iVar2 + 1;
    if (uVar6 <= uVar5) {
      func_0x0c4c8db0(puVar3,iVar1,uVar6);
      iVar1 = param_1[1];
      goto joined_r0x0c568a8a;
    }
    uVar6 = 0;
  }
  iVar1 = param_1[1];
joined_r0x0c568a8a:
  if (iVar1 == 0) {
    puVar3[uVar6] = 0;
    iVar1 = param_1[2];
    uVar6 = uVar6 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar7 = iVar2 + 1 + uVar6;
    if (uVar7 <= uVar5) {
      func_0x0c4c8db0(puVar3 + uVar6,iVar1);
      uVar6 = uVar7;
    }
    iVar1 = param_1[2];
  }
  if (iVar1 == 0) {
    puVar3[uVar6] = 0;
    iVar1 = param_1[3];
    uVar6 = uVar6 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar7 = iVar2 + 1 + uVar6;
    if (uVar7 <= uVar5) {
      func_0x0c4c8db0(puVar3 + uVar6,iVar1);
      uVar6 = uVar7;
    }
    iVar1 = param_1[3];
  }
  if (iVar1 == 0) {
    puVar3[uVar6] = 0;
    iVar1 = param_1[4];
    uVar6 = uVar6 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar7 = iVar2 + 1 + uVar6;
    if (uVar7 <= uVar5) {
      func_0x0c4c8db0(puVar3 + uVar6,iVar1);
      uVar6 = uVar7;
    }
    iVar1 = param_1[4];
  }
  if (iVar1 == 0) {
    puVar3[uVar6] = 0;
    iVar1 = param_1[5];
    uVar6 = uVar6 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar7 = iVar2 + 1 + uVar6;
    if (uVar7 <= uVar5) {
      func_0x0c4c8db0(puVar3 + uVar6,iVar1);
      uVar6 = uVar7;
    }
    iVar1 = param_1[5];
  }
  if (iVar1 == 0) {
    puVar3[uVar6] = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    if (iVar2 + 1 + uVar6 <= uVar5) {
      func_0x0c4c8db0(puVar3 + uVar6,iVar1);
    }
  }
  uVar4 = FUN_0c568310(0x2cbd973c,&UNK_0c62876d,puVar3,uVar5);
  func_0x0c4c7aa8(puVar3);
  return uVar4;
}


