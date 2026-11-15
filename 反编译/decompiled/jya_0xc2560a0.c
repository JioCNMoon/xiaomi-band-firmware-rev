/* jya @ 0xc2560a0 */

undefined4 jya(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint in_r3;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined1 *unaff_r10;
  int unaff_r11;
  bool bVar10;
  
LAB_0c256010:
  *(undefined4 *)(unaff_r7 + 0x18) = 0xffffffff;
code_r0x0c256018:
  iVar1 = (*(code *)*puRam0c2560e0)(1,0x2c);
  if (iVar1 == 0) {
    return 3;
  }
  func_0x0c24846c(iVar1,0xd,uRam0c2560e8,uRam0c2560ec);
  iVar2 = func_0x0c248488(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x18,4,iVar1);
  if (iVar2 == 0) {
    func_0x0c24861c(iVar1);
    (*(code *)*puRam0c2560f0)(iVar1);
    return 3;
  }
  iVar2 = *(int *)(unaff_r7 + 0x14);
  uVar6 = in_r3 & 1;
code_r0x0c255dea:
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  if (uVar6 != 0) {
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
  }
  if ((in_r3 & 2) != 0) {
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
  }
  iVar2 = func_0x0c248488(iVar1,unaff_r7 + 0x14,4,iVar2);
  if (iVar2 == 0) {
    func_0x0c24861c(iVar1);
    return 3;
  }
  uVar6 = *(uint *)(iVar1 + 0x24);
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    uVar6 = uVar6 | 2;
  }
code_r0x0c255e28:
  pcVar7 = *(code **)(unaff_r11 + 0x44);
  if (pcVar7 != (code *)0x0) {
    *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 4;
    uVar4 = *(undefined4 *)(unaff_r11 + 0x48);
    *(uint *)(unaff_r7 + 0xc) = uVar6;
    iVar2 = (*pcVar7)(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5,uVar6,uVar4);
    uVar6 = *(uint *)(unaff_r7 + 0xc);
    *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) & 0xfb;
    if (iVar2 == -1) goto code_r0x0c2560a4;
  }
  *(uint *)(iVar1 + 0x18) = uVar6;
  uVar6 = unaff_r8 + 1;
  uVar5 = unaff_r8;
  if (unaff_r8 != 4) {
    do {
      unaff_r8 = uVar6;
      uVar8 = 1 << (uVar5 + 0x11 & 0xff);
      unaff_r10 = unaff_r10 + 1;
      uVar5 = 1 << (unaff_r8 & 0xff);
      uVar6 = unaff_r8;
      if (((uVar5 | uVar8) & unaff_r6) == 0) break;
      uVar5 = uVar5 & unaff_r6;
      unaff_r5 = **(int **)(unaff_r7 + 0x10);
      *(uint *)(unaff_r7 + 0xc) = uVar5;
      in_r3 = (uint)(uVar5 != 0);
      *(int **)(unaff_r7 + 0x10) = *(int **)(unaff_r7 + 0x10) + 1;
      *(int *)(unaff_r7 + 0x1c) = unaff_r5;
      uVar8 = unaff_r6 & uVar8;
      if (unaff_r5 == -1) {
        if (uVar8 == 0) {
          *unaff_r10 = uVar5 != 0;
        }
        else {
          in_r3 = in_r3 | 2;
          *unaff_r10 = (char)in_r3;
        }
        goto LAB_0c256010;
      }
      *(uint *)(unaff_r7 + 4) = in_r3;
      iVar1 = func_0x0c2485d0(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x1c,4);
      uVar6 = *(uint *)(unaff_r7 + 4);
      if (uVar8 == 0) {
        *unaff_r10 = (char)uVar6;
        in_r3 = uVar6;
      }
      else {
        in_r3 = uVar6 | 2;
        *unaff_r10 = (char)in_r3;
      }
      if (iVar1 == 0) {
        *(int *)(unaff_r7 + 0x18) = unaff_r5;
        *(int *)(unaff_r7 + 0x1c) = unaff_r5;
        *(uint *)(unaff_r7 + 0xc) = uVar6;
        iVar1 = func_0x0c2485d0(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x1c,4);
        if (iVar1 == 0) goto code_r0x0c256018;
        iVar2 = *(int *)(unaff_r7 + 0x14);
        uVar6 = *(uint *)(unaff_r7 + 0xc);
        goto code_r0x0c255dea;
      }
      iVar2 = *(int *)(unaff_r7 + 0x14);
      iVar3 = *(int *)(iVar2 + 0x6c);
      if (iVar3 < 1) goto code_r0x0c255dea;
      if (unaff_r5 == *(int *)(iVar2 + 0x50)) {
        iVar3 = 0;
      }
      else {
        if (iVar3 == 1) goto code_r0x0c255dea;
        if (*(int *)(iVar2 + 0x54) == unaff_r5) {
          iVar3 = 1;
        }
        else {
          if (iVar3 == 2) goto code_r0x0c255dea;
          if (*(int *)(iVar2 + 0x58) == unaff_r5) {
            iVar3 = 2;
          }
          else {
            if (iVar3 == 3) goto code_r0x0c255dea;
            if (*(int *)(iVar2 + 0x5c) == unaff_r5) {
              iVar3 = 3;
            }
            else {
              if ((iVar3 == 4) || (*(int *)(iVar2 + 0x60) != unaff_r5)) goto code_r0x0c255dea;
              iVar3 = 4;
            }
          }
        }
      }
      uVar5 = (uint)*(byte *)(iVar3 + iVar2 + 100);
      uVar6 = *(uint *)(iVar1 + 0x24);
      iVar2 = *(int *)(iVar1 + 0x28);
      if (in_r3 == uVar5) {
        if (uVar6 != 0) {
          uVar6 = 1;
        }
code_r0x0c256056:
        if (iVar2 != 0) {
          uVar6 = uVar6 | 2;
        }
      }
      else {
        bVar10 = (int)(uVar5 << 0x1f) < 0;
        if (bVar10) {
          uVar6 = uVar6 - 1;
        }
        if (bVar10) {
          *(uint *)(iVar1 + 0x24) = uVar6;
        }
        bVar10 = (int)(uVar5 << 0x1e) < 0;
        iVar3 = *(int *)(unaff_r7 + 0xc);
        if (bVar10) {
          iVar2 = iVar2 + -1;
        }
        if (bVar10) {
          *(int *)(iVar1 + 0x28) = iVar2;
        }
        if (iVar3 != 0) {
          uVar6 = uVar6 + 1;
          *(uint *)(iVar1 + 0x24) = uVar6;
        }
        if (uVar6 != 0) {
          uVar6 = 1;
        }
        if ((in_r3 & 2) == 0) goto code_r0x0c256056;
        *(int *)(iVar1 + 0x28) = iVar2 + 1;
        if (iVar2 + 1 != 0) {
          uVar6 = uVar6 | 2;
        }
      }
      if (*(uint *)(iVar1 + 0x18) != uVar6) goto code_r0x0c255e28;
      uVar6 = unaff_r8 + 1;
      uVar5 = unaff_r8;
      if (unaff_r8 == 4) break;
    } while( true );
  }
  iVar1 = *(int *)(unaff_r7 + 0x14);
  iVar2 = *(int *)(iVar1 + 0x6c);
  if (0 < iVar2) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    do {
      iVar3 = *(int *)(iVar1 + (*(int *)(unaff_r7 + 0x10) + 0x14) * 4);
      if (((uVar6 == 0) ||
          ((iVar3 != *(int *)(unaff_r7 + 0x28) &&
           ((uVar6 == 1 ||
            ((iVar3 != *(int *)(unaff_r7 + 0x2c) &&
             ((uVar6 == 2 ||
              ((iVar3 != *(int *)(unaff_r7 + 0x30) &&
               ((uVar6 == 3 ||
                ((iVar3 != *(int *)(unaff_r7 + 0x34) &&
                 ((uVar6 != 5 || (*(int *)(unaff_r7 + 0x38) != iVar3)))))))))))))))))) &&
         (*(int *)(unaff_r7 + 0x1c) = iVar3, iVar3 != -1)) {
        iVar1 = func_0x0c2485d0(unaff_r11 + 0x74,unaff_r7 + 0x1c,4);
        if (iVar1 != 0) {
          iVar2 = *(int *)(unaff_r7 + 0x14);
          uVar5 = (uint)*(byte *)(iVar2 + *(int *)(unaff_r7 + 0x10) + 100);
          iVar9 = *(int *)(iVar1 + 0x1c) + -1;
          *(int *)(iVar1 + 0x1c) = iVar9;
          if ((int)(uVar5 << 0x1e) < 0) {
            *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
          }
          if ((int)(uVar5 << 0x1f) < 0) {
            *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
          }
          if (iVar9 == 0) {
            if (*(code **)(unaff_r11 + 0x44) != (code *)0x0) {
              *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 4;
              iVar2 = (**(code **)(unaff_r11 + 0x44))
                                (iVar2,iVar3,4,*(undefined4 *)(unaff_r11 + 0x48));
              *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) & 0xfb;
              if (iVar2 == -1) {
code_r0x0c2560a4:
                *(byte *)(unaff_r11 + 0x10d) = *(byte *)(unaff_r11 + 0x10d) | 8;
                return 0xb;
              }
            }
            *(int *)(unaff_r7 + 0x1c) = iVar3;
            func_0x0c24861c(iVar1);
            func_0x0c248570(unaff_r11 + 0x74,unaff_r7 + 0x1c,4);
            iVar1 = *(int *)(unaff_r7 + 0x14);
            iVar2 = *(int *)(iVar1 + 0x6c);
            goto code_r0x0c255fcc;
          }
          func_0x0c248570(iVar1,unaff_r7 + 0x14,4);
        }
        iVar1 = *(int *)(unaff_r7 + 0x14);
        iVar2 = *(int *)(iVar1 + 0x6c);
      }
code_r0x0c255fcc:
      iVar3 = *(int *)(unaff_r7 + 0x10) + 1;
      *(int *)(unaff_r7 + 0x10) = iVar3;
    } while (iVar3 < iVar2);
  }
  func_0x0c4c8e04(iVar1 + 0x50,unaff_r7 + 0x28,uVar6 << 2);
  func_0x0c4c8e04(iVar1 + 100,unaff_r7 + 0x20,uVar6);
  *(uint *)(iVar1 + 0x6c) = uVar6;
  return 0;
}

