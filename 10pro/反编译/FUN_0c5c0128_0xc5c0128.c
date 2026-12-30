// FUN_0c5c0128 @ 0xc5c0128  (thumb)

void FUN_0c5c0128(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  FUN_0c5c0c78();
  iVar2 = func_0x0c4c9050(0x200dcc60);
  while (iVar7 = iVar2, iVar7 != 0) {
    iVar2 = func_0x0c4c8810(0x200dcc60,iVar7);
    func_0x0c4c7e88(0x200dcc60,iVar7);
    if (*(int *)(iVar7 + 0x18) != 0) {
      func_0x0c4c7aa8();
      *(undefined4 *)(iVar7 + 0x18) = 0;
    }
    uVar5 = (uint)*(ushort *)(iVar7 + 0x30);
    if ((uVar5 != 0) && (iVar4 = *(int *)(iVar7 + 0x34), iVar4 != 0)) {
      iVar6 = 0;
      do {
        while (iVar8 = iVar6 * 0xc, *(int *)(iVar4 + iVar6 * 0xc + 4) != 0) {
          func_0x0c4c7aa8();
          iVar6 = iVar6 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0x34) + iVar8 + 4) = 0;
          uVar5 = (uint)*(ushort *)(iVar7 + 0x30);
          iVar4 = *(int *)(iVar7 + 0x34);
          if ((int)uVar5 <= iVar6) goto LAB_0c5c0198;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar5);
LAB_0c5c0198:
      if (iVar4 != 0) {
        func_0x0c4c7aa8(iVar4);
        *(undefined4 *)(iVar7 + 0x34) = 0;
      }
    }
  }
  piVar3 = (int *)func_0x0c4c9050(0x200dcc54);
  do {
    do {
      piVar1 = piVar3;
      if (piVar1 == (int *)0x0) {
        return;
      }
      piVar3 = (int *)func_0x0c4c8810(0x200dcc54,piVar1);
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
      uVar5 = (uint)*(ushort *)(piVar1 + 0xc);
    } while ((uVar5 == 0) || (iVar2 = piVar1[0xd], iVar2 == 0));
    iVar7 = 0;
    do {
      while (iVar4 = iVar7 * 0xc, *(int *)(iVar2 + iVar7 * 0xc + 4) != 0) {
        func_0x0c4c7aa8();
        iVar7 = iVar7 + 1;
        *(undefined4 *)(piVar1[0xd] + iVar4 + 4) = 0;
        uVar5 = (uint)*(ushort *)(piVar1 + 0xc);
        iVar2 = piVar1[0xd];
        if ((int)uVar5 <= iVar7) goto LAB_0c5c0228;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar5);
LAB_0c5c0228:
    if (iVar2 != 0) {
      func_0x0c4c7aa8(iVar2);
      piVar1[0xd] = 0;
    }
  } while( true );
}


