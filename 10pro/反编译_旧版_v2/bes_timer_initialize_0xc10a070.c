// bes_timer_initialize @ 0xc10a070  (FUN_0c3a2658)

int bes_timer_initialize(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  int iStack_24;
  
  if (param_2 != 0) {
    func_0x0c138ff8(param_2);
    return 0;
  }
  iVar1 = func_0x0c124180(0x2cb26ae4,0x37d,0);
  iVar3 = *(int *)(unaff_r4 + 0x2c);
  iVar5 = *(int *)(iVar1 + 0x14);
  uStack_28 = param_4;
  iStack_24 = iVar3;
  if (iVar5 == 0) {
    func_0x0c124180(0x2cb26ae4,0x13f,0);
    iVar1 = iVar3;
  }
  else {
    unaff_r5 = *(int **)(*(int *)(iVar1 + 0x10) + 0x18);
    if (unaff_r5 != (int *)0x0) {
      iVar3 = func_0x0c126a80(unaff_r5 + 3);
      if (-1 < iVar3) {
        unaff_r5[8] = unaff_r5[8] + -1;
        func_0x0c126ba0(unaff_r5 + 3);
        if ((unaff_r5[0xc] == 0) && (*(int *)(iVar5 + 0x14) != 0)) {
          func_0x0c138ff8();
        }
        func_0x0c138ff8(iVar5);
        *(undefined4 *)(iVar1 + 0x14) = 0;
      }
      return iVar3;
    }
  }
  uVar6 = 0xc10a0ff;
  piVar2 = unaff_r5;
  uVar7 = func_0x0c124180(0x2cb26ae4,0x146);
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  piVar4 = *(int **)(iVar3 + 0x14);
  if (piVar4 == (int *)0x0) {
    func_0x0c124180(0x2cb26ae4,0x255,0);
    return -0x19;
  }
  if (iVar5 == 0x303) {
    func_0x0c0fa610(*(undefined4 *)(iVar3 + 0x10),piVar2,0x100,0x303,*(undefined4 *)(iVar1 + 0x2c),
                    unaff_r5,&uStack_28,uVar6);
    func_0x0c130a40(piVar2,(int)piVar4 + 0x19,0x100);
  }
  else {
    if (iVar5 != 0x315) {
      return -0x19;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x18) + 0x30);
    if (iVar1 == 0) {
      return -6;
    }
    *piVar2 = iVar1 + *piVar4;
  }
  return 0;
}


