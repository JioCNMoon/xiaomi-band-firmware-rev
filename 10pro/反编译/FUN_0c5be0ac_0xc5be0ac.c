// FUN_0c5be0ac @ 0xc5be0ac  (thumb)

void FUN_0c5be0ac(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (param_1 == 0) {
    uVar1 = func_0x0c4c8df0(0x200dcc54);
    uVar8 = 0x200dcc54;
  }
  else {
    uVar1 = func_0x0c4c8df0(0x200dcc60);
    uVar8 = 0x200dcc60;
  }
  if (0x14 < uVar1) {
    piVar2 = (int *)func_0x0c4c9050(uVar8);
    iVar7 = uVar1 - 0x14;
    do {
      if (piVar2 == (int *)0x0) {
        return;
      }
      piVar3 = (int *)func_0x0c4c8810(uVar8,piVar2);
      func_0x0c4c7e88(uVar8,piVar2);
      if (param_1 == 0) {
        if (piVar2[0xf] != 0 || (uint)piVar2[0xf] < (uint)(5 < (uint)piVar2[0xe])) {
          generate_other_slots_config();
          piVar2[0xe] = 5;
          piVar2[0xf] = 0;
        }
        if (*piVar2 != 0) {
          FUN_0c5c4a58();
        }
      }
      if (piVar2[6] != 0) {
        func_0x0c4c7aa8();
        piVar2[6] = 0;
      }
      uVar4 = (uint)*(ushort *)(piVar2 + 0xc);
      if ((uVar4 != 0) && (iVar5 = piVar2[0xd], iVar5 != 0)) {
        iVar6 = 0;
        do {
          while (iVar9 = iVar6 * 0xc, *(int *)(iVar5 + iVar6 * 0xc + 4) != 0) {
            func_0x0c4c7aa8();
            iVar6 = iVar6 + 1;
            *(undefined4 *)(piVar2[0xd] + iVar9 + 4) = 0;
            uVar4 = (uint)*(ushort *)(piVar2 + 0xc);
            iVar5 = piVar2[0xd];
            if ((int)uVar4 <= iVar6) goto LAB_0c5be152;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar4);
LAB_0c5be152:
        if (iVar5 != 0) {
          func_0x0c4c7aa8(iVar5);
          piVar2[0xd] = 0;
        }
      }
      iVar7 = iVar7 + -1;
      piVar2 = piVar3;
    } while (iVar7 != 0);
  }
  return;
}


