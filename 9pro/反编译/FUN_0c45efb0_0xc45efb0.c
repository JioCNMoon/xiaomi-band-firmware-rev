// FUN_0c45efb0 @ 0xc45efb0  (thumb)

int * FUN_0c45efb0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  iVar2 = func_0x0c434888(0x2c77eb99);
  iVar3 = func_0x0c434888(0x2c65c35d);
  uVar8 = iVar2 + iVar3 + 6;
  uVar4 = FUN_0c0710bc(uRam200e1cbc,uVar8);
  if (uVar4 != 0) {
    uRam200e1cbc = uVar4;
    if (piRam200e1ccc == (int *)0x0) {
      piRam200e1ccc = (int *)FUN_0c071170(0x10);
    }
    piVar1 = piRam200e1ccc;
    uVar4 = uRam200e1cbc;
    if (piRam200e1ccc != (int *)0x0) {
      iVar2 = func_0x0c434888(0x2c77eb99);
      iVar3 = func_0x0c434888(0x2c65c35d);
      iVar5 = 8 - (uVar4 & 3);
      iVar7 = iVar2 + 1 + iVar5;
      if ((uint)(iVar7 + iVar3 + 1) <= uVar8) {
        iVar5 = iVar5 + uVar4;
        piVar1[3] = (4 - (uVar4 & 3)) + uVar4;
        *piVar1 = iVar5;
        piVar1[1] = uVar4 + iVar7;
        FUN_0c0669c8(iVar5,0x2c77eb99,iVar2 + 1);
        FUN_0c0669c8(piVar1[1],0x2c65c35d,iVar3 + 1);
        *(undefined2 *)(piVar1 + 2) = 0;
        *(undefined4 *)piVar1[3] = 0;
        return piVar1;
      }
      uVar9 = 0x22;
      goto LAB_0c45f056;
    }
  }
  uVar9 = 0xc;
LAB_0c45f056:
  FUN_0c070790(piRam200e1ccc);
  FUN_0c070790(uRam200e1cbc);
  piRam200e1ccc = (int *)0x0;
  uRam200e1cbc = 0;
  puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar6 = uVar9;
  return (int *)0x0;
}


