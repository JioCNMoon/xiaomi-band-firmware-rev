/* setting_list @ 0xc2bc85c */

uint setting_list(undefined4 param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  uint unaff_r4;
  int unaff_r5;
  uint uVar6;
  int unaff_r7;
  int unaff_r8;
  int iVar7;
  int *unaff_r9;
  undefined4 unaff_r10;
  int *unaff_r11;
  ushort uVar8;
  
  uVar6 = 0x10;
  if ((unaff_r4 & 3 | 0x10) - 4 < 0x1e) {
    switch(unaff_r4 & 3) {
    case 0:
      goto code_r0x0c37c80e;
    default:
      goto code_r0x0c37c740;
    }
  }
  uVar6 = unaff_r4 & 8;
  *param_3 = unaff_r4;
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  *param_4 = unaff_r5;
  return uVar6;
code_r0x0c37c80e:
  uVar6 = uVar6 + 1;
  if (unaff_r8 < (int)param_4) goto code_r0x0c37c75c;
  do {
    do {
      do {
        *(int **)(unaff_r7 + 4) = param_4;
        func_0x0c4c8e04(unaff_r9 + 10,unaff_r4 + 0x28,0x480);
        uVar6 = *(int *)(unaff_r7 + 4) + (uint)*(ushort *)(unaff_r4 + 0x22);
        if ((uVar6 & 0xffff) < 0x90) {
          *(short *)((int)unaff_r9 + 0x22) = (short)uVar6;
        }
        else {
          *(undefined1 *)((int)unaff_r9 + 0x23) = 0;
          uVar3 = uRam0c37c864;
          uVar2 = uRam0c37c858;
          *(undefined1 *)((int)unaff_r9 + 0x22) = 0x90;
          func_0x0c130d74(3,uVar3,uVar2);
        }
        uVar1 = *(ushort *)(unaff_r9 + 8);
        uVar5 = *(ushort *)((int)unaff_r9 + 0x1e);
        if (*(ushort *)((int)unaff_r9 + 0x1e) < *(ushort *)(unaff_r4 + 0x1e)) {
          uVar5 = *(ushort *)(unaff_r4 + 0x1e);
        }
        *(ushort *)((int)unaff_r9 + 0x1e) = uVar5;
        uVar5 = *(ushort *)(unaff_r4 + 0x20);
        uVar8 = uVar1;
        if (uVar1 == 0) {
          if (uVar5 != 0) {
            uVar8 = uVar5;
          }
        }
        else if ((uVar5 != 0) && (uVar8 = uVar5, uVar1 <= uVar5)) {
          uVar8 = uVar1;
        }
        *(ushort *)(unaff_r9 + 8) = uVar8;
        func_0x0c130d74(6,uRam0c37c860,uRam0c37c858);
        do {
          unaff_r5 = unaff_r5 + 1;
          if (unaff_r11[1] <= unaff_r5) {
            return 1;
          }
          iVar7 = *unaff_r11;
          unaff_r4 = iVar7 + unaff_r5 * 0x4a8;
          iVar4 = func_0x0c5fb674(unaff_r4);
        } while (((iVar4 == 0) ||
                 (iVar4 = func_0x0c5fb5e0(unaff_r9[2],unaff_r9[3],*(undefined4 *)(unaff_r4 + 8),
                                          *(undefined4 *)(unaff_r4 + 0xc)), iVar4 == 0)) ||
                (*(char *)((int)unaff_r9 + 0x13) != *(char *)(unaff_r4 + 0x13)));
        if ((((*unaff_r9 == *(int *)(iVar7 + unaff_r5 * 0x4a8)) &&
             (unaff_r9[1] == *(int *)(unaff_r4 + 4))) &&
            ((unaff_r9[2] == *(int *)(unaff_r4 + 8) && (unaff_r9[3] == *(int *)(unaff_r4 + 0xc)))))
           && ((((char)unaff_r9[4] == *(char *)(unaff_r4 + 0x10) &&
                (*(char *)((int)unaff_r9 + 0x11) == *(char *)(unaff_r4 + 0x11))) ||
               (((char)unaff_r9[4] == '\0' || (*(char *)((int)unaff_r9 + 0x11) == '\0')))))) {
          return 2;
        }
        *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) & 0x7f;
        if (*(char *)(unaff_r4 + 0x10) == -1) {
          *(undefined1 *)(unaff_r9 + 4) = 0xff;
        }
        if (*(char *)(unaff_r4 + 0x11) == -1) {
          *(undefined1 *)((int)unaff_r9 + 0x11) = 0xff;
        }
        uVar6 = (uint)*(ushort *)(unaff_r4 + 0x22);
code_r0x0c37c740:
        func_0x0c130d74(3,uRam0c37c85c,uRam0c37c858,uVar6);
        param_4 = (int *)(uint)*(ushort *)((int)unaff_r9 + 0x22);
      } while (param_4 == (int *)0x0);
      unaff_r8 = 0;
      unaff_r10 = uRam0c37c868;
code_r0x0c37c75c:
    } while (0x8f < (int)uVar6);
    do {
      if (unaff_r8 < 0x90) {
        iVar4 = unaff_r4 + uVar6 * 8;
        *(int *)(iVar4 + 0x2c) = unaff_r9[unaff_r8 * 2 + 0xb];
        *(short *)(iVar4 + 0x28) = (short)unaff_r9[unaff_r8 * 2 + 10];
        func_0x0c130d74(6,unaff_r10,uRam0c37c858,unaff_r9[unaff_r8 * 2 + 0xb]);
        param_4 = (int *)(uint)*(ushort *)((int)unaff_r9 + 0x22);
        unaff_r8 = unaff_r8 + 1;
        goto code_r0x0c37c80e;
      }
      unaff_r8 = unaff_r8 + 1;
    } while (unaff_r8 < (int)param_4);
  } while( true );
}

