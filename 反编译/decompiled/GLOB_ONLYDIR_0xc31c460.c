/* GLOB_ONLYDIR @ 0xc31c460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GLOB_ONLYDIR(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  int unaff_r4;
  uint uVar10;
  undefined8 uVar11;
  
  func_0x0c130d74(3,_DAT_0c31c4a8);
  func_0x0c130d74(3,uRam0c31c4ac);
  func_0x0c1269d0(uRam0c31c47c);
  uVar11 = func_0x0c67de2c();
  uVar11 = func_0x0c67df00((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uRam0c31c474,uRam0c31c478);
  func_0x0c67df00((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,uRam0c31c480);
  func_0x0c67e460();
  iVar7 = func_0x0c31c114();
  iVar4 = iRam0c31c4b0;
  uVar10 = iVar7 - 120000;
  *(int *)(iRam0c31c4b0 + 8) = iVar7;
  puVar8 = puRam0c31c4a4;
  uVar3 = uRam0c31c4a0;
  uVar1 = uRam0c31c490;
  uVar2 = uRam0c31c48c;
  if (unaff_r4 < 0xc) {
    *puRam0c31c498 = 0;
    uVar9 = uRam0c31c47c;
    uVar2 = uVar3;
  }
  else {
    if (unaff_r4 < 0x32) {
      uVar9 = 1;
      puVar8 = puRam0c31c494;
    }
    else {
      uVar9 = 2;
      puVar8 = puRam0c31c488;
      uVar1 = uRam0c31c484;
    }
    *puRam0c31c498 = uVar9;
    uVar9 = uRam0c31c47c;
  }
  if (uVar10 < uVar2) {
    if (uVar1 < uVar10) {
      iVar7 = 1;
      do {
        if ((puVar8[1] < uVar10) && (uVar10 <= *puVar8)) {
          iVar7 = 0x65 - iVar7;
          goto code_r0x0c31c32c;
        }
        iVar7 = iVar7 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar7 != 0x66);
    }
    iVar7 = 0;
  }
  else {
    iVar7 = 100;
  }
code_r0x0c31c32c:
  uRam0c31c47c = uVar9;
  *(int *)(iVar4 + 0xc) = iVar7;
  func_0x0c126990(uVar9);
  iVar5 = func_0x0c31bba8(4);
  if (iVar5 < 0) {
    func_0x0c130d74(3,_DAT_0c31c4a8,iVar5);
    func_0x0c130d74(3,uRam0c31c4ac);
  }
  func_0x0c1269d0(uRam0c31c47c);
  uVar11 = func_0x0c67de2c(iVar5);
  uVar11 = func_0x0c67df00((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uRam0c31c474,uRam0c31c478);
  func_0x0c67df00((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,uRam0c31c480);
  func_0x0c67e460();
  uVar6 = func_0x0c31c114();
  uVar9 = uRam0c31c49c;
  *(undefined4 *)(iVar4 + 8) = uVar6;
  func_0x0c130d74(1,uVar9,uVar10);
  return iVar7;
}

