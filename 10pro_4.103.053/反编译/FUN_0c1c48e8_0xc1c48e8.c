// FUN_0c1c48e8 @ 0xc1c48e8  (thumb)

undefined4 FUN_0c1c48e8(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_40;
  undefined4 auStack_3c [3];
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_30._4_4_ = 0;
  iStack_28 = 0;
  uStack_30._0_4_ = 0;
  iStack_40 = 0;
  uStack_24 = 0;
  do {
    iVar2 = iStack_40;
    uVar3 = FUN_0c287898(0x2cd76d18,&uStack_30,&iStack_40,1,0);
    iStack_40 = iStack_40 + 1;
    auStack_3c[iVar2] = uVar3;
  } while (iStack_40 < 3);
  FUN_0ca545cc(100000);
  uVar1 = uRam2cd76d1c;
  iVar5 = 0;
  iVar2 = 0x96;
  do {
    while( true ) {
      iVar4 = iVar2;
      FUN_0ca545cc(2);
      uVar7 = FUN_0c287754();
      uVar6 = iVar5 + 1;
      iStack_28 = iVar5;
      uStack_30 = uVar7;
      FUN_0c287554(auStack_3c[iVar5],&uStack_30,uVar1);
      iVar5 = uVar6 - (((uint)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar6 / 3);
      if (iVar5 != 0) break;
      FUN_0ca545cc(50000);
      iVar2 = iVar4 + -1;
      if (iVar4 + -1 == 0) goto LAB_0c1c4986;
    }
    iVar2 = iVar4 + -1;
  } while (iVar4 + -1 != 0);
LAB_0c1c4986:
  iVar4 = iVar4 + -1;
  FUN_0ca545cc(100000);
  do {
    iStack_40 = iVar4;
    FUN_0c2874e0(auStack_3c[iVar4]);
    iVar4 = iStack_40 + 1;
  } while (iVar4 < 3);
  uRam200fde40 = 1;
  return 0;
}


