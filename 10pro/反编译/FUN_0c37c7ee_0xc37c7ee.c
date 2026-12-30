// FUN_0c37c7ee @ 0xc37c7ee  (thumb)

undefined4 FUN_0c37c7ee(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  uint uVar3;
  int unaff_r7;
  int iVar4;
  int iVar5;
  int *unaff_r9;
  int *unaff_r11;
  uint uStack00000000;
  
  do {
    if (param_1 == *(byte *)(unaff_r4 + 0x11)) {
      return 2;
    }
    do {
      if (param_4 == 0) {
        return 2;
      }
      if (*(char *)((int)unaff_r9 + 0x11) == '\0') {
        return 2;
      }
      do {
        *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) & 0x7f;
        if (param_3 == 0xff) {
          *(undefined1 *)(unaff_r9 + 4) = 0xff;
        }
        uStack00000000 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
        if (*(char *)(unaff_r4 + 0x11) == -1) {
          *(undefined1 *)((int)unaff_r9 + 0x11) = 0xff;
        }
        uVar3 = (uint)*(ushort *)(unaff_r4 + 0x22);
        FUN_0c130d20(3,0x2cb73c68,0x2cb73c60,uVar3);
        uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
        if (uVar2 != 0) {
          iVar5 = 0;
          while ((int)uVar3 < 0x90) {
            while (0x8f < iVar5) {
              iVar5 = iVar5 + 1;
              if ((int)uVar2 <= iVar5) goto LAB_0c37c70c;
            }
            iVar4 = unaff_r4 + uVar3 * 8;
            *(int *)(iVar4 + 0x2c) = unaff_r9[iVar5 * 2 + 0xb];
            *(short *)(iVar4 + 0x28) = (short)unaff_r9[iVar5 * 2 + 10];
            uStack00000000 = (uint)*(ushort *)(unaff_r9 + iVar5 * 2 + 10);
            FUN_0c130d20(6,0x2cb73c88,0x2cb73c60,unaff_r9[iVar5 * 2 + 0xb]);
            uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
            iVar5 = iVar5 + 1;
            uVar3 = uVar3 + 1;
            if ((int)uVar2 <= iVar5) break;
          }
        }
LAB_0c37c70c:
        *(uint *)(unaff_r7 + 4) = uVar2;
        func_0x0c4c8db0(unaff_r9 + 10,unaff_r4 + 0x28,0x480);
        uVar2 = *(int *)(unaff_r7 + 4) + (uint)*(ushort *)(unaff_r4 + 0x22);
        if ((uVar2 & 0xffff) < 0x90) {
          *(short *)((int)unaff_r9 + 0x22) = (short)uVar2;
        }
        else {
          *(undefined1 *)((int)unaff_r9 + 0x23) = 0;
          *(undefined1 *)((int)unaff_r9 + 0x22) = 0x90;
          FUN_0c130d20(3,0x2cb73ca0,0x2cb73c60);
        }
        uStack00000000 = (uint)*(ushort *)(unaff_r9 + 8);
        uVar1 = *(ushort *)((int)unaff_r9 + 0x1e);
        if (*(ushort *)((int)unaff_r9 + 0x1e) < *(ushort *)(unaff_r4 + 0x1e)) {
          uVar1 = *(ushort *)(unaff_r4 + 0x1e);
        }
        *(ushort *)((int)unaff_r9 + 0x1e) = uVar1;
        uVar2 = (uint)*(ushort *)(unaff_r4 + 0x20);
        if (uStack00000000 == 0) {
          if (uVar2 != 0) {
            uStack00000000 = uVar2;
          }
        }
        else if (uVar2 != 0) {
          uVar1 = *(ushort *)(unaff_r4 + 0x20);
          if (uStack00000000 <= uVar2) {
            uVar1 = *(ushort *)(unaff_r9 + 8);
          }
          uStack00000000 = (uint)uVar1;
        }
        *(short *)(unaff_r9 + 8) = (short)uStack00000000;
        FUN_0c130d20(6,0x2cb73cc4,0x2cb73c60);
        do {
          unaff_r5 = unaff_r5 + 1;
          if (unaff_r11[1] <= unaff_r5) {
            return 1;
          }
          iVar4 = *unaff_r11;
          unaff_r4 = iVar4 + unaff_r5 * 0x4a8;
          iVar5 = FUN_0c5fb620(unaff_r4);
        } while (((iVar5 == 0) ||
                 (iVar5 = FUN_0c5fb58c(unaff_r9[2],unaff_r9[3],*(undefined4 *)(unaff_r4 + 8),
                                       *(undefined4 *)(unaff_r4 + 0xc)), iVar5 == 0)) ||
                (*(char *)((int)unaff_r9 + 0x13) != *(char *)(unaff_r4 + 0x13)));
        param_3 = (uint)*(byte *)(unaff_r4 + 0x10);
      } while (((*unaff_r9 != *(int *)(iVar4 + unaff_r5 * 0x4a8)) ||
               (unaff_r9[1] != *(int *)(unaff_r4 + 4))) ||
              ((unaff_r9[2] != *(int *)(unaff_r4 + 8) || (unaff_r9[3] != *(int *)(unaff_r4 + 0xc))))
              );
      param_4 = (uint)*(byte *)(unaff_r9 + 4);
    } while (param_4 != param_3);
    param_1 = (uint)*(byte *)((int)unaff_r9 + 0x11);
  } while( true );
}


