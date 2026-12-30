// FUN_0c03ebb4 @ 0xc03ebb4  (thumb)

undefined4 FUN_0c03ebb4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  byte bVar7;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c03ebee;
  uVar5 = 0x138;
  while( true ) {
    while( true ) {
      FUN_0c064b8a(0x2c5d9172,uVar5,0);
LAB_0c03ebee:
      piVar6 = *(int **)(param_4 + 0x1c);
      if (piVar6 != (int *)0x0) break;
      uVar5 = 0x13a;
    }
    piVar2 = (int *)FUN_0c071140(0x60);
    if (piVar2 == (int *)0x0) break;
    piVar3 = (int *)*piVar6;
    if ((piVar3 != (int *)0x0) && (param_4 = *piVar3, param_4 != 0)) {
      bVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
        bVar7 = (byte)uVar5;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar4 = (*(code *)*piVar3)();
      piVar2[0x12] = iVar4;
      piVar2[0x13] = iVar4;
      *piVar2 = piVar6[2];
      piVar6[2] = (int)piVar2;
      *(int **)(param_1 + 0x14) = piVar2;
      FUN_0c03de3c(piVar6);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar7);
      }
      return 0;
    }
    uVar5 = 0x149;
  }
  FUN_0c06b0e8(3,0x2c5d97c3,0x2c5da30c);
  return 0xfffffff4;
}


