// co_time_get_patch @ 0xc0e38d0  (FUN_0c3a2658)

int co_time_get_patch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  ushort *unaff_r6;
  undefined4 in_r12;
  undefined8 uVar8;
  
  iVar6 = *(int *)(param_1 + 0x18);
  if (iVar6 != 0) {
    *(undefined1 *)(iVar6 + 0xdc) = 1;
    if (*(short *)(iVar6 + 0xda) == 0) {
      func_0x0c0e332c(iVar6 + 0x78);
      func_0x0c138ff8(iVar6);
      return 0;
    }
    return 0;
  }
  uVar8 = func_0x0c124180(0x2cb24464,0x3af);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  piVar7 = *(int **)((int)uVar8 + 0x18);
  if (piVar7 != (int *)0x0) {
    if (iVar6 == 0x50d) {
      func_0x0c0e37b4(piVar7 + 0x1e);
    }
    pcVar5 = *(code **)(*piVar7 + 0x10);
    if (pcVar5 == (code *)0x0) {
      iVar1 = -0x26;
    }
    else {
      iVar1 = (*pcVar5)(*piVar7,iVar6);
      if ((-1 < iVar1) || (iVar1 == -0x19)) {
        return iVar1;
      }
    }
    func_0x0c130d20(3,0x2cb24484,0x2ccbe46c,iVar6,iVar1);
    return iVar1;
  }
  puVar2 = (ushort *)func_0x0c124180(0x2cb24464,0x38a,0);
  if (puVar2 == (ushort *)0x0) {
    func_0x0c124180(0x2cb243e8,0x307,0);
LAB_0c0e32d2:
    func_0x0c124180(0x2cb243e8,0x308);
LAB_0c0e32dc:
    func_0x0c124180(0x2cb243e8,0x309);
LAB_0c0e32e6:
    func_0x0c124180(0x2cb243e8,0x30a);
LAB_0c0e32f0:
    func_0x0c124180(0x2cb243e8,0x30f);
  }
  else {
    if (*puVar2 == 0) goto LAB_0c0e32d2;
    if (*(int *)(puVar2 + 2) == 0) goto LAB_0c0e32dc;
    if (*(int *)(puVar2 + 6) == 0) goto LAB_0c0e32e6;
    if (*(int *)(puVar2 + 8) == 0) goto LAB_0c0e32f0;
    uVar4 = (uint)puVar2[4];
    puVar2[0x28] = 0;
    puVar2[0x29] = 0;
    if (uVar4 == 0) {
      return 0;
    }
    uVar3 = (uint)puVar2[5];
    if (uVar3 == 0) {
      puVar2[5] = 1;
LAB_0c0e328e:
      unaff_r6 = puVar2 + 0xc;
      func_0x0c1268d8(unaff_r6);
      puVar2[0x2c] = 0xffff;
      puVar2[0x2d] = 0xffff;
      puVar2[0x2e] = 0xffff;
      puVar2[0x2f] = 0xffff;
      puVar2[0x2a] = 0;
      iVar6 = (uint)*puVar2 * (uint)puVar2[4];
      iVar1 = func_0x0c13903c(iVar6);
      *(int *)(puVar2 + 0x28) = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
      goto LAB_0c0e3306;
    }
    if ((uVar3 <= uVar4) && ((uVar4 - uVar3 * (uVar4 / uVar3) & 0xffff) == 0)) goto LAB_0c0e328e;
  }
  func_0x0c124180(0x2cb243e8,0x321,0);
  iVar6 = 0;
LAB_0c0e3306:
  func_0x0c130d20(3,0x2cb24438,0x2ccbe3fc,iVar6,param_4,in_r12,piVar7);
  func_0x0c1268fc(unaff_r6);
  return -0xc;
}


