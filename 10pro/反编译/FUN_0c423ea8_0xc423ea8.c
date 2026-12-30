// FUN_0c423ea8 @ 0xc423ea8  (thumb)

undefined4 FUN_0c423ea8(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uStack_28;
  int iStack_24;
  
  if (param_1 == (int *)0x0) {
    uVar6 = 0x2cc04c28;
LAB_0c42407c:
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1d9fc,uVar6);
    return 0;
  }
  if (*param_1 == 0) {
    uVar6 = 0x2cb92ee8;
    goto LAB_0c42407c;
  }
  if (param_1[1] == 0) {
    uVar6 = 0x2cb92ef4;
    goto LAB_0c42407c;
  }
  if (param_1[2] == 0) {
    uVar6 = 0x2cb92f08;
    goto LAB_0c42407c;
  }
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 == 0) {
    FUN_0c141fe0(0,&uStack_28);
    if (-iStack_24 < (int)(uint)((uint)param_1[4] < uStack_28)) {
      FUN_0c130d20(6,0x2cb92f18,0x2cb9406c,0x2cd1d9fc,uStack_28,*param_1,param_1[4]);
      return 0;
    }
  }
  piVar3 = (int *)func_0x0c4c91a8(0x200cf55c);
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb92f60,0x2cb9406c,0x2cd1d9fc);
    return 0;
  }
  if (*param_1 == 0) {
    puVar5 = (undefined1 *)func_0x0c4c7a40(1);
    *piVar3 = (int)puVar5;
    *puVar5 = 0;
    iVar2 = param_1[1];
    if (iVar2 != 0) goto LAB_0c423f34;
LAB_0c42406e:
    puVar5 = (undefined1 *)func_0x0c4c7a40(1);
    piVar3[1] = (int)puVar5;
    *puVar5 = (char)iVar2;
  }
  else {
    iVar2 = func_0x0c4c85b0(*param_1);
    iVar2 = func_0x0c4c83e0(iVar2 + 1);
    *piVar3 = iVar2;
    if (iVar2 == 0) goto LAB_0c423ff6;
    iVar7 = *param_1;
    iVar4 = func_0x0c4c85b0(iVar7);
    func_0x0c4c89d0(iVar2,iVar7,iVar4 + 1);
    iVar2 = param_1[1];
    if (iVar2 == 0) goto LAB_0c42406e;
LAB_0c423f34:
    iVar2 = func_0x0c4c85b0(iVar2);
    iVar2 = func_0x0c4c83e0(iVar2 + 1);
    piVar3[1] = iVar2;
    if (iVar2 == 0) goto LAB_0c423ff6;
    iVar7 = param_1[1];
    iVar4 = func_0x0c4c85b0(iVar7);
    func_0x0c4c89d0(iVar2,iVar7,iVar4 + 1);
  }
  if (param_1[2] == 0) {
    puVar5 = (undefined1 *)func_0x0c4c7a40(1);
    piVar3[2] = (int)puVar5;
    *puVar5 = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0(param_1[2]);
    iVar2 = func_0x0c4c83e0(iVar2 + 1);
    piVar3[2] = iVar2;
    if (iVar2 == 0) goto LAB_0c423ff6;
    iVar7 = param_1[2];
    iVar4 = func_0x0c4c85b0(iVar7);
    func_0x0c4c89d0(iVar2,iVar7,iVar4 + 1);
  }
  if (param_1[8] == 0) {
    puVar5 = (undefined1 *)func_0x0c4c7a40(1);
    piVar3[8] = (int)puVar5;
    *puVar5 = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0(param_1[8]);
    iVar2 = func_0x0c4c83e0(iVar2 + 1);
    piVar3[8] = iVar2;
    if (iVar2 == 0) {
LAB_0c423ff6:
      FUN_0c130d20(3,0x2cb92f60,0x2cb9406c,0x2cd1d9fc);
      if (*piVar3 != 0) {
        func_0x0c4c7aa8();
        *piVar3 = 0;
      }
      if (piVar3[1] != 0) {
        func_0x0c4c7aa8();
        piVar3[1] = 0;
      }
      if (piVar3[2] != 0) {
        func_0x0c4c7aa8();
        piVar3[2] = 0;
      }
      func_0x0c4c7e88(0x200cf55c,piVar3);
      func_0x0c4c7aa8(piVar3);
      return 0;
    }
    iVar7 = param_1[8];
    iVar4 = func_0x0c4c85b0(iVar7);
    func_0x0c4c89d0(iVar2,iVar7,iVar4 + 1);
  }
  piVar3[3] = param_1[3];
  piVar3[4] = param_1[4];
  *(char *)(piVar3 + 5) = (char)param_1[5];
  piVar3[6] = param_1[6];
  *(char *)(piVar3 + 7) = (char)param_1[7];
  uVar1 = *(undefined1 *)((int)param_1 + 0x1d);
  piVar3[10] = 5;
  piVar3[0xb] = 0;
  *(undefined1 *)((int)piVar3 + 0x1d) = uVar1;
  *(undefined1 *)(piVar3 + 0xc) = 1;
  dnd_rule_from_json(piVar3);
  return 1;
}


