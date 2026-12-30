// FUN_0c03de3c @ 0xc03de3c  (thumb)

void FUN_0c03de3c(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  byte bVar8;
  
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) goto LAB_0c03de56;
  uVar3 = 0xa1;
  while( true ) {
    iVar2 = FUN_0c064b8a(0x2c5d9172,uVar3,0);
LAB_0c03de56:
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar8 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar5 = 0;
    uVar4 = 0;
    for (piVar6 = (int *)param_1[2]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      uVar4 = uVar4 | piVar6[0x12] | piVar6[2];
      uVar5 = uVar5 | piVar6[0x13] | piVar6[3];
    }
    if (*(code **)(iVar2 + 8) != (code *)0x0) break;
    uVar3 = 0xbe;
  }
  if (uVar4 == 0 && uVar5 == 0) {
    puVar7 = (undefined *)0x0;
    uVar5 = 0;
    uVar4 = 0;
    param_1 = (int *)0x0;
  }
  else {
    puVar7 = &UNK_0c0c2a4d;
  }
  (**(code **)(iVar2 + 8))(iVar2,uVar4,uVar5,puVar7,param_1);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return;
}


