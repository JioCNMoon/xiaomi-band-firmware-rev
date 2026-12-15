// FUN_0c1c48ea @ 0xc1c48ea  (thumb)

undefined4 FUN_0c1c48ea(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int iStack_40;
  int aiStack_3c [3];
  undefined8 uStack_30;
  int iStack_28;
  int iStack_24;
  
  iStack_40 = in_r3;
  uStack_30._0_4_ = in_r3;
  uStack_30._4_4_ = in_r3;
  iStack_28 = in_r3;
  iStack_24 = in_r3;
  do {
    iVar2 = iStack_40;
    iVar3 = FUN_0c287898(0x2cd76d18,&uStack_30,&iStack_40,1,in_r3);
    iStack_40 = iStack_40 + 1;
    aiStack_3c[iVar2] = iVar3;
  } while (iStack_40 < 3);
  FUN_0ca545cc(100000);
  uVar1 = uRam2cd76d1c;
  iVar3 = 0;
  iVar2 = 0x96;
  do {
    while( true ) {
      iVar4 = iVar2;
      FUN_0ca545cc(2);
      uVar6 = FUN_0c287754();
      uVar5 = iVar3 + 1;
      iStack_28 = iVar3;
      uStack_30 = uVar6;
      FUN_0c287554(aiStack_3c[iVar3],&uStack_30,uVar1);
      iVar3 = uVar5 - (((uint)((ulonglong)uVar5 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar5 / 3);
      if (iVar3 != 0) break;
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
    FUN_0c2874e0(aiStack_3c[iVar4]);
    iVar4 = iStack_40 + 1;
  } while (iVar4 < 3);
  uRam200fde40 = 1;
  return 0;
}


