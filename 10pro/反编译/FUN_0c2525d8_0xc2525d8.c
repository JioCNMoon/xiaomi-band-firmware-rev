// FUN_0c2525d8 @ 0xc2525d8  (thumb)

longlong FUN_0c2525d8(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (*(char *)(param_1 + 8) == '\x04') {
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar2 = *(int *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (iVar2 == 0) {
        lVar7 = 0;
        goto LAB_0c2525fe;
      }
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
      if (iVar2 != 0) {
        lVar7 = 0x34;
        do {
          while (lVar8 = FUN_0c2525d8(iVar2), -1 < lVar8) {
            if (-1 < lVar7) {
              lVar7 = lVar7 + lVar8 + 0x34;
            }
            iVar2 = *(int *)(iVar2 + 4);
            if (iVar2 == 0) goto LAB_0c2526dc;
          }
          iVar2 = *(int *)(iVar2 + 4);
          lVar7 = lVar8;
        } while (iVar2 != 0);
LAB_0c2526dc:
        *(longlong *)(param_1 + 0x40) = lVar7;
        goto LAB_0c2525ea;
      }
      iVar2 = *(int *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x40) = 0x34;
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (iVar2 == 0) {
        lVar7 = 0x34;
        goto LAB_0c2525fe;
      }
    }
LAB_0c2525f0:
    lVar7 = (**(code **)(iVar2 + 8))(param_1);
  }
  else {
    lVar7 = *(longlong *)(param_1 + 0x40);
LAB_0c2525ea:
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 != 0) goto LAB_0c2525f0;
  }
  if (lVar7 < 0) {
    return lVar7;
  }
LAB_0c2525fe:
  if ((*(uint *)(param_1 + 0xc) & 2) == 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x28);
    if (puVar4 != (undefined4 *)0x0) {
      uVar6 = 0;
      do {
        iVar2 = func_0x0c4c85b0(*puVar4);
        puVar4 = (undefined4 *)puVar4[1];
        uVar6 = uVar6 + iVar2 + 2;
      } while (puVar4 != (undefined4 *)0x0);
      lVar7 = lVar7 + (ulonglong)uVar6;
    }
    piVar5 = *(int **)(param_1 + 0x2c);
    if (piVar5 != (int *)0x0) {
      uVar6 = 0;
      do {
        while (iVar2 = FUN_0c261220(*piVar5,0x2cb43098,0xc), iVar2 == 0) {
          iVar2 = *piVar5;
LAB_0c252690:
          iVar2 = func_0x0c4c85b0(iVar2);
          piVar5 = (int *)piVar5[1];
          uVar6 = uVar6 + 2 + iVar2;
          if (piVar5 == (int *)0x0) goto LAB_0c252676;
        }
        iVar2 = *piVar5;
        if (*(char *)(iVar2 + 0xc) != ':') goto LAB_0c252690;
        pcVar3 = (char *)(iVar2 + 0xd);
        cVar1 = *(char *)(iVar2 + 0xd);
        while (cVar1 == ' ') {
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
        piVar5 = (int *)piVar5[1];
      } while (piVar5 != (int *)0x0);
LAB_0c252676:
      lVar7 = lVar7 + (ulonglong)uVar6;
    }
    lVar7 = lVar7 + 2;
  }
  return lVar7;
}


