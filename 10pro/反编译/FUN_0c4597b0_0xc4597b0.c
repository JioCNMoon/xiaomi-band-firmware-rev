// FUN_0c4597b0 @ 0xc4597b0  (thumb)

void FUN_0c4597b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined8 uVar8;
  
  if (puRam201108e4 == (uint *)0x0) {
    FUN_0c130d20(3,0x2cb9aa60,0x2cb9886c,0x2cd207d0);
    return;
  }
  uVar8 = FUN_0c110a98(0x2cb9aa74,0x407);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb9aa90,0x2cb9886c,0x2cd207d0,iVar1,*puVar3);
    return;
  }
  puVar6 = (uint *)*puRam201108e4;
  if (puRam2011060c == (uint *)0x0) {
LAB_0c45983a:
    FUN_0c0f9e48(iVar1);
    return;
  }
  if (puVar6 != (uint *)0x0) {
    uVar5 = 0;
    puVar7 = puVar6;
    do {
      iVar2 = FUN_0c110524(iVar1,uVar4,uVar5 << 8,0,0);
      if (iVar2 < 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar4 = 0x2cb9aad0;
LAB_0c45982e:
        FUN_0c130d20(3,uVar4,0x2cb9886c,0x2cd207d0,iVar2,*puVar3);
        goto LAB_0c45983a;
      }
      uVar8 = FUN_0c112640(iVar1,puVar7 + 2,0x100);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar2 = (int)uVar8;
      uVar5 = uVar5 + 1;
      puVar6 = (uint *)(uVar5 & 0xffff);
      if (iVar2 != 0x100) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar4 = 0x2cb9aaf8;
        goto LAB_0c45982e;
      }
      puVar7 = (uint *)*puVar7;
      if (puRam2011060c <= puVar6) goto LAB_0c45983a;
    } while (puVar7 != (uint *)0x0);
  }
  FUN_0c130d20(3,0x2cb9aab8,0x2cb9886c,0x2cd207d0,puVar6);
  FUN_0c0f9e48(iVar1);
  return;
}


