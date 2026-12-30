// FUN_0c463fb8 @ 0xc463fb8  (thumb)

void FUN_0c463fb8(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 extraout_r1;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  
  if (param_2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd212cc,0x2cb9c968);
    return;
  }
  FUN_0c130d20(3,0x2cb9cf3c,0x2cb9d7e0,0x2cd212cc,param_2[1]);
  FUN_0c130d20(6,0x2cb9cf60,0x2cb9d7e0,0x2cd212cc,param_2[2]);
  FUN_0c130d20(6,0x2cb9cf84,0x2cb9d7e0,0x2cd212cc,param_2[4]);
  FUN_0c130d20(6,0x2cb9cfa8,0x2cb9d7e0,0x2cd212cc,*param_2);
  FUN_0c130d20(6,0x2cb9cfcc,0x2cb9d7e0,0x2cd212cc,param_2[0xb],param_2[5]);
  FUN_0c130d20(6,0x2cb9cff4,0x2cb9d7e0,0x2cd212cc,*(undefined1 *)((int)param_2 + 0x32),
               (char)param_2[0x15]);
  iVar2 = FUN_0c4632e0(param_1,param_2);
  if (iVar2 == 0) {
    return;
  }
  pbVar7 = (byte *)*param_2;
  iVar2 = 0x1505;
  bVar1 = *pbVar7;
  while (bVar1 != 0) {
    pbVar7 = pbVar7 + 1;
    iVar2 = iVar2 * 0x21 + (uint)bVar1;
    bVar1 = *pbVar7;
  }
  uVar14 = FUN_0c9da774(param_2[6],iVar2,1);
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  FUN_0c9da7b0(param_1,param_2[1]);
  FUN_0c9da7d0(param_1,param_2[4]);
  FUN_0c9da7c0(param_1,param_2[2]);
  FUN_0c9da790(param_1,extraout_r1,(int)uVar14,uVar5);
  FUN_0c9da868(param_1,param_2[0xb]);
  FUN_0c9da810(param_1,&UNK_0c525295);
  FUN_0c9da820(param_1,1);
  cVar6 = *(char *)((int)param_2 + 0x32);
  if (cVar6 == '\0') {
    cVar6 = (char)param_2[0x15];
  }
  FUN_0c9da830(param_1,cVar6);
  uVar3 = FUN_0c461fa4(param_2);
  FUN_0c9da800(param_1,uVar3);
  uVar10 = (uint)*(byte *)(param_2 + 0x16);
  uVar11 = (uint)*(byte *)(param_2 + 0x15);
  uVar12 = (uint)*(byte *)(param_2 + 0xd);
  uVar13 = (uint)*(byte *)((int)param_2 + 0x32);
  FUN_0c130d20(6,0x2cb9d014,0x2cb9d7e0,0x2cd21270,uVar13,uVar12,uVar11,uVar10);
  iVar2 = FUN_0c9db048((int)uVar14,uVar5,0);
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x54) != 0)) && (*(char *)((int)param_2 + 0x32) == '\0'))
     && ((char)param_2[0x15] == '\0')) {
    FUN_0c130d20(6,0x2cb9d058,0x2cb9d7e0,0x2cd21270,uVar13,uVar12,uVar11,uVar10);
    FUN_0c9da858(param_1,*(undefined4 *)(iVar2 + 0x54));
    return;
  }
  piVar4 = (int *)func_0x0c4c7a40(0x10);
  if (piVar4 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21270,0x2cb47da8,uVar12,uVar11,uVar10);
    return;
  }
  func_0x0c4c9520(piVar4,0,0x10);
  FUN_0c130d20(6,0x2cb9d078,0x2cb9d7e0,0x2cd21270,uVar13,uVar12,uVar11,uVar10);
  iVar2 = func_0x0c4c7a40(0x10);
  *piVar4 = iVar2;
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb9d098,0x2cb9d7e0,0x2cd21270);
    func_0x0c4c7aa8(piVar4);
    return;
  }
  func_0x0c4c9520(iVar2,0,0x10);
  if (param_2[8] == 0) {
    *(undefined4 *)(*piVar4 + 8) = 0;
    iVar2 = *param_2;
    iVar8 = *piVar4;
    if (iVar2 != 0) goto LAB_0c46418a;
LAB_0c46425c:
    *(int *)(iVar8 + 4) = iVar2;
    iVar2 = param_2[0xb];
    iVar8 = *piVar4;
    if (iVar2 == 0) goto LAB_0c46426a;
LAB_0c4641c6:
    iVar2 = func_0x0c4c85b0();
    uVar5 = func_0x0c4c7a40(iVar2 + 1);
    *(undefined4 *)(iVar8 + 0xc) = uVar5;
    iVar2 = *(int *)(*piVar4 + 0xc);
    if (iVar2 == 0) goto LAB_0c4642b6;
    iVar9 = param_2[0xb];
    iVar8 = func_0x0c4c85b0(iVar9);
    func_0x0c4c89d0(iVar2,iVar9,iVar8 + 1);
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar8 = *piVar4;
    uVar5 = func_0x0c4c7a40(iVar2 + 1);
    *(undefined4 *)(iVar8 + 8) = uVar5;
    iVar2 = *(int *)(*piVar4 + 8);
    if (iVar2 == 0) goto LAB_0c4642b6;
    iVar9 = param_2[8];
    iVar8 = func_0x0c4c85b0(iVar9);
    func_0x0c4c89d0(iVar2,iVar9,iVar8 + 1);
    iVar2 = *param_2;
    iVar8 = *piVar4;
    if (iVar2 == 0) goto LAB_0c46425c;
LAB_0c46418a:
    iVar2 = func_0x0c4c85b0();
    uVar5 = func_0x0c4c7a40(iVar2 + 1);
    *(undefined4 *)(iVar8 + 4) = uVar5;
    iVar2 = *(int *)(*piVar4 + 4);
    if (iVar2 == 0) goto LAB_0c4642b6;
    iVar9 = *param_2;
    iVar8 = func_0x0c4c85b0(iVar9);
    func_0x0c4c89d0(iVar2,iVar9,iVar8 + 1);
    iVar2 = param_2[0xb];
    iVar8 = *piVar4;
    if (iVar2 != 0) goto LAB_0c4641c6;
LAB_0c46426a:
    *(int *)(iVar8 + 0xc) = iVar2;
  }
  *(int *)*piVar4 = param_2[6];
  *(undefined1 *)(piVar4 + 3) = 1;
  if ((char)param_2[0x15] == '\0') {
    if (*(char *)((int)param_2 + 0x32) == '\0') goto LAB_0c46421e;
    *(undefined1 *)((int)piVar4 + 0xd) = 1;
    iVar2 = FUN_0c46364c(piVar4,param_2 + 0xd);
  }
  else {
    *(undefined1 *)((int)piVar4 + 0xd) = 2;
    iVar2 = FUN_0c4639fc(piVar4,param_2 + 0x16);
  }
  if (iVar2 == 0) {
LAB_0c4642b6:
    FUN_0c130d20(3,0x2cb9d0b0,0x2cb9d7e0,0x2cd21270);
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 8) != 0) {
        func_0x0c4c7aa8();
        iVar2 = *piVar4;
      }
      *(undefined4 *)(iVar2 + 8) = 0;
      iVar2 = *piVar4;
      if (*(int *)(iVar2 + 4) != 0) {
        func_0x0c4c7aa8();
        iVar2 = *piVar4;
      }
      *(undefined4 *)(iVar2 + 4) = 0;
      iVar2 = *piVar4;
      if (*(int *)(iVar2 + 0xc) != 0) {
        func_0x0c4c7aa8();
        iVar2 = *piVar4;
      }
      *(undefined4 *)(iVar2 + 0xc) = 0;
      if (*piVar4 != 0) {
        func_0x0c4c7aa8();
      }
      *piVar4 = 0;
    }
    func_0x0c4c7aa8(piVar4);
    return;
  }
LAB_0c46421e:
  FUN_0c9da858(param_1,piVar4);
  return;
}


