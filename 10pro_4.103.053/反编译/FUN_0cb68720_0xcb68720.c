// FUN_0cb68720 @ 0xcb68720  (thumb)

void FUN_0cb68720(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  undefined4 unaff_r4;
  char *pcVar7;
  undefined4 unaff_r5;
  undefined2 *puVar8;
  undefined4 unaff_r6;
  uint uVar9;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  bool bVar10;
  
  if (*param_2 == '\0') {
    return;
  }
  uVar9 = 0xff;
  pcVar7 = param_2 + (uint)(byte)(*param_2 - 1) * 4;
  do {
    iVar2 = FUN_0cb6f050(param_1,*(undefined2 *)(pcVar7 + 2));
    if (iVar2 != 0) {
      cVar1 = *(char *)(iVar2 + 0xc);
      if (*(ushort *)(iVar2 + 0x10) < *(ushort *)(pcVar7 + 4)) {
        sVar6 = 0;
      }
      else {
        sVar6 = *(ushort *)(iVar2 + 0x10) - *(ushort *)(pcVar7 + 4);
      }
      *(short *)(iVar2 + 0x10) = sVar6;
      if (cVar1 == '\x01') {
        uVar9 = *(uint *)(param_1 + 0x8c) & 2;
      }
      else {
        if (1 < (byte)(cVar1 + 0x3eU)) goto LAB_0cb68758;
        if (cVar1 == -0x3d) {
          uVar9 = 3;
        }
        else {
          uVar9 = ((*(uint *)(param_1 + 0x8c) ^ 0x1000) << 0x13) >> 0x1f;
        }
      }
      iVar2 = param_1 + uVar9 * 2;
      *(short *)(iVar2 + 0xa6) = *(short *)(iVar2 + 0xa6) + *(short *)(pcVar7 + 4);
    }
LAB_0cb68758:
    bVar10 = pcVar7 == param_2;
    pcVar7 = pcVar7 + -4;
    if (bVar10) {
      if (uVar9 == 0xff) {
        return;
      }
      do {
        puVar3 = (undefined4 *)FUN_0cb5fca8(param_1 + (uVar9 + 3) * 8);
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
        puVar8 = (undefined2 *)*puVar3;
        FUN_0cbb5f4c(puVar3 + -2);
        if (puVar8 == (undefined2 *)0x0) {
          return;
        }
        for (piVar5 = *(int **)(*piRam2014f51c + 0x10); piVar5 != (int *)0x0;
            piVar5 = (int *)piVar5[-2]) {
          if ((param_1 == *piVar5) && ((short)piVar5[2] == puVar8[2])) {
            iVar2 = FUN_0cb6e9d0(param_1,piVar5,puVar8,uVar9,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                                 unaff_r8);
            goto LAB_0cb6f880;
          }
        }
        iVar2 = 1;
        puVar8[1] = *puVar8;
LAB_0cb6f880:
        iVar4 = FUN_0cb6ed10(param_1,puVar8,iVar2,uVar9);
        if (iVar4 != 0) {
          return;
        }
        if (iVar2 == 0) {
          return;
        }
      } while( true );
    }
  } while( true );
}


