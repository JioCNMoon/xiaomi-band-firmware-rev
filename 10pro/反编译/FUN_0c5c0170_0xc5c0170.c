// FUN_0c5c0170 @ 0xc5c0170  (thumb)

void FUN_0c5c0170(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  int unaff_r8;
  undefined4 unaff_r10;
  
  do {
    iVar4 = 0;
    do {
      while (iVar5 = iVar4 * 0xc, *(int *)(param_2 + iVar4 * 0xc + 4) == 0) {
        iVar4 = iVar4 + 1;
        if ((int)param_3 <= iVar4) goto LAB_0c5c0198;
      }
      func_0x0c4c7aa8();
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)(unaff_r6 + 0x34) + iVar5 + 4) = unaff_r10;
      param_3 = (uint)*(ushort *)(unaff_r6 + 0x30);
      param_2 = *(int *)(unaff_r6 + 0x34);
    } while (iVar4 < (int)param_3);
LAB_0c5c0198:
    if (param_2 != 0) {
      func_0x0c4c7aa8(param_2);
      *(undefined4 *)(unaff_r6 + 0x34) = unaff_r10;
    }
    do {
      unaff_r6 = unaff_r8;
      if (unaff_r6 == 0) {
        piVar1 = (int *)func_0x0c4c9050(0x200dcc54);
        if (piVar1 == (int *)0x0) {
          return;
        }
        goto LAB_0c5c01c2;
      }
      unaff_r8 = func_0x0c4c8810();
      func_0x0c4c7e88();
      if (*(int *)(unaff_r6 + 0x18) != 0) {
        func_0x0c4c7aa8();
        *(undefined4 *)(unaff_r6 + 0x18) = unaff_r10;
      }
      param_3 = (uint)*(ushort *)(unaff_r6 + 0x30);
    } while ((param_3 == 0) || (param_2 = *(int *)(unaff_r6 + 0x34), param_2 == 0));
  } while( true );
LAB_0c5c01c2:
  piVar2 = (int *)func_0x0c4c8810(0x200dcc54,piVar1);
  if ((char)piVar1[5] != '\x0f') {
    if (piVar1[0xf] != 0 || (uint)piVar1[0xf] < (uint)(5 < (uint)piVar1[0xe])) {
      generate_other_slots_config();
      piVar1[0xe] = 5;
      piVar1[0xf] = 0;
    }
    if (*piVar1 != 0) {
      FUN_0c5c4a58();
    }
  }
  func_0x0c4c7e88(0x200dcc54,piVar1);
  if (piVar1[6] != 0) {
    func_0x0c4c7aa8();
    piVar1[6] = 0;
  }
  uVar3 = (uint)*(ushort *)(piVar1 + 0xc);
  if ((uVar3 != 0) && (iVar4 = piVar1[0xd], iVar4 != 0)) {
    iVar5 = 0;
    do {
      while (iVar6 = iVar5 * 0xc, *(int *)(iVar4 + iVar5 * 0xc + 4) == 0) {
        iVar5 = iVar5 + 1;
        if ((int)uVar3 <= iVar5) goto LAB_0c5c0228;
      }
      func_0x0c4c7aa8();
      iVar5 = iVar5 + 1;
      *(undefined4 *)(piVar1[0xd] + iVar6 + 4) = 0;
      uVar3 = (uint)*(ushort *)(piVar1 + 0xc);
      iVar4 = piVar1[0xd];
    } while (iVar5 < (int)uVar3);
LAB_0c5c0228:
    if (iVar4 != 0) {
      func_0x0c4c7aa8(iVar4);
      piVar1[0xd] = 0;
    }
  }
  piVar1 = piVar2;
  if (piVar2 == (int *)0x0) {
    return;
  }
  goto LAB_0c5c01c2;
}


