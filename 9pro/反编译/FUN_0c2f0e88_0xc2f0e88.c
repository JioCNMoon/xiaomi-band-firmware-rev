//  @ 0xc2f0e88  (thumb)

int FUN_0c2f0e88(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  undefined8 unaff_d8;
  
code_r0x0c2f0e88:
  if (param_1 != (undefined4 *)0x0) {
    do {
      param_1[1] = 0xffffffff;
      iVar5 = param_1[3];
      *(undefined1 *)((int)param_1 + 10) = 0;
      iVar4 = *(int *)(iVar5 + 8);
      uVar2 = iVar4 + *(int *)(unaff_r7 + 0x10);
      uVar3 = uVar2;
      if (unaff_r8 < uVar2) {
        uVar3 = unaff_r8 - iVar4;
      }
      if (unaff_r8 < uVar2) {
        *(uint *)(unaff_r7 + 0x10) = uVar3;
      }
      *(int *)(unaff_r7 + 4) = iVar4;
      uVar3 = func_0x0c07200c(iVar5,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0x10));
      if (uVar3 == 0xfffffff4) {
        uVar3 = *(uint *)(param_1[3] + 8);
        if (uVar3 == 0) {
LAB_0c2f0f74:
          func_0x0c2fadbc(param_1);
LAB_0c2f0f40:
          if ((*(int *)(unaff_r7 + 0x14) == 0) &&
             ((unaff_r10 == -1 || (iVar5 = func_0x0c2f6f42(), iVar5 != 0)))) {
            uVar1 = func_0x0c2f6f42();
            iVar5 = func_0x0c2fbfe0(1,uVar1);
            if (iVar5 == 0) goto LAB_0c2f0de8;
            func_0x0c072184();
            goto LAB_0c2f0de8;
          }
          goto LAB_0c2f0e20;
        }
        if (uVar3 < *(uint *)(unaff_r7 + 4)) {
          uVar1 = 0x5cd;
        }
        else {
          uVar3 = uVar3 - *(uint *)(unaff_r7 + 4);
          if (-1 < (int)uVar3) {
            if (uVar3 == 0) goto LAB_0c2f0f24;
            goto LAB_0c2f0fea;
          }
          uVar1 = 0x5d8;
        }
      }
      else if (*(uint *)(unaff_r7 + 0x10) == uVar3) {
        if (*(int *)(unaff_r7 + 0x10) < 1) {
          if (*(int *)(param_1[3] + 8) == 0) goto LAB_0c2f0f74;
LAB_0c2f0f24:
          if (*(short *)(param_1 + 2) == 0) {
            *param_1 = 0;
            if (*(int *)(unaff_r4 + 0x98) == 0) {
              *(undefined4 **)(unaff_r4 + 0x98) = param_1;
            }
            else {
              **(undefined4 **)(unaff_r4 + 0x9c) = param_1;
            }
            *(undefined4 **)(unaff_r4 + 0x9c) = param_1;
            goto LAB_0c2f0f40;
          }
          uVar1 = 0x5ed;
        }
        else {
LAB_0c2f0fea:
          *param_1 = 0;
          if (*(int *)(unaff_r4 + 0x98) == 0) {
            *(undefined4 **)(unaff_r4 + 0x98) = param_1;
          }
          else {
            **(undefined4 **)(unaff_r4 + 0x9c) = param_1;
          }
          *(undefined4 **)(unaff_r4 + 0x9c) = param_1;
          func_0x0c428c74();
          func_0x0c2f76e4();
          if (*(uint *)(unaff_r7 + 0xc) < uVar3) {
            uVar1 = 0x633;
          }
          else {
            if (uVar3 <= *(uint *)(unaff_r7 + 0x10)) {
              unaff_r6 = unaff_r6 + uVar3;
              *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + uVar3;
              *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) - uVar3;
              if (*(int *)(unaff_r7 + 0xc) == 0) {
                return unaff_r6;
              }
              func_0x0c46a920();
              if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x19)) {
                iVar5 = -0x6b;
                goto LAB_0c2f0dac;
              }
              if (*(int *)(unaff_r4 + 0xf0) == 0) {
                iVar5 = func_0x0c2f7a88(*(undefined4 *)(unaff_r4 + 0x90),unaff_r4 + 8,unaff_r4 + 0xc
                                       );
                *(int *)(unaff_r4 + 0xf0) = iVar5;
                if (iVar5 == 0) {
                  iVar5 = *(int *)(unaff_r7 + 0x14) + -0xc;
                  goto LAB_0c2f0dac;
                }
              }
              *(undefined2 *)(*(int *)(unaff_r4 + 0xf0) + 0x14) = 0x12d9;
              *(int *)(*(int *)(unaff_r4 + 0xf0) + 0x10) = unaff_r4;
              *(undefined **)(*(int *)(unaff_r4 + 0xf0) + 0xc) = &UNK_0c37adfd;
              goto LAB_0c2f0dd0;
            }
            uVar1 = 0x634;
          }
        }
      }
      else {
        uVar1 = 0x5e1;
      }
      while( true ) {
        while( true ) {
          func_0x0c064b8a(0x2c6ede42,uVar1,0);
          do {
            if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c2f0e20;
            func_0x0c2f6f42();
            iVar5 = func_0x0c2fd564((int)((ulonglong)unaff_d8 >> 0x20),
                                    *(undefined4 *)(unaff_r7 + 0x14));
            if (iVar5 < 0) {
              if (iVar5 != -0x6e) goto LAB_0c2f0dac;
              goto LAB_0c2f0e20;
            }
LAB_0c2f0dd0:
            uVar3 = func_0x0c2f72ae();
          } while (*(uint *)(unaff_r4 + 0x78) <= uVar3);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),unaff_r4 + 0x98);
LAB_0c2f0de8:
          uVar3 = (uint)*(ushort *)(unaff_r4 + 0x62);
          unaff_r8 = uVar3 << 2;
          if (0x1ffff < unaff_r8) {
            unaff_r8 = 0x20000;
          }
          if (uVar3 < unaff_r8) {
            unaff_r8 = uVar3 * (unaff_r8 / uVar3);
          }
          if (unaff_r8 != 0) break;
          uVar1 = 0x486;
        }
        iVar5 = *(int *)(unaff_r4 + 0x9c);
        if ((((iVar5 == 0) || ((*(uint *)(iVar5 + 8) & 0xffffff) != 0)) ||
            (uVar2 = *(uint *)(*(int *)(iVar5 + 0xc) + 8), unaff_r8 <= uVar2)) ||
           (uVar2 == uVar3 * (uVar2 / uVar3))) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            uVar1 = func_0x0c2f6f42();
          }
          else {
            uVar1 = 0;
          }
          param_1 = (undefined4 *)func_0x0c2fdb50(uVar1);
          goto code_r0x0c2f0e88;
        }
        param_1 = (undefined4 *)func_0x0c06486a((int)unaff_d8);
        if (*(int *)(param_1[3] + 8) != 0) break;
        uVar1 = 0x591;
      }
    } while( true );
  }
  if ((*(int *)(unaff_r7 + 0x14) == 0) && (unaff_r10 == -1)) {
    iVar5 = -0xc;
  }
  else {
LAB_0c2f0e20:
    iVar5 = -0xb;
  }
LAB_0c2f0dac:
  func_0x0c2f76e4();
  if (unaff_r6 == 0) {
    unaff_r6 = iVar5;
  }
  return unaff_r6;
}


