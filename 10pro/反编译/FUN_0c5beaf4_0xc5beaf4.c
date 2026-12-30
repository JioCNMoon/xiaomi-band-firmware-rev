// FUN_0c5beaf4 @ 0xc5beaf4  (thumb)

void FUN_0c5beaf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int aiStack_34 [8];
  
  uStack_48 = param_3;
  uStack_44 = param_4;
  FUN_0c131664(&uStack_48);
  piVar2 = (int *)func_0x0c4c91a0(0x200dcc54);
  *(undefined1 *)(piVar2 + 0x12) = 1;
  *piVar2 = iRam200dcc6c;
  iRam200dcc6c = iRam200dcc6c + 1;
  FUN_0c5be440(piVar2 + 2,param_1 + 8);
  uStack_40 = *(undefined8 *)(param_1 + 0x40);
  FUN_0c130d20(6,0x2cbf03ac,0x2cb92d88,0x2cd4055c);
  *(undefined1 *)((int)piVar2 + 0x21) = 1;
  switch((char)piVar2[5]) {
  case '\x01':
    uVar10 = (uint)*(byte *)((int)piVar2 + 10);
    bVar9 = *(char *)((int)piVar2 + 0xb) + 1;
    uVar1 = *(ushort *)(piVar2 + 2);
    uVar3 = (uint)uVar1;
    *(byte *)((int)piVar2 + 0xb) = bVar9;
    if (uVar10 < 0xc) {
      if ((1 << uVar10 & 0xa50U) == 0) {
        if (uVar10 == 2) {
          if ((((uVar1 & 3) == 0) && (0x28f5c28 < (uVar3 * -0x3d70a3d7 >> 2 | uVar3 * 0x40000000)))
             || ((uVar3 * -0x3d70a3d7 >> 4 | uVar3 * -0x70000000) < 0xa3d70b)) {
            if (bVar9 < 0x1e) break;
          }
          else if (bVar9 < 0x1d) break;
          *(undefined2 *)((int)piVar2 + 10) = 0x103;
          break;
        }
        if (bVar9 < 0x20) break;
      }
      else if (bVar9 < 0x1f) break;
      *(undefined1 *)((int)piVar2 + 0xb) = 1;
      *(byte *)((int)piVar2 + 10) = *(byte *)((int)piVar2 + 10) + 1;
    }
    else if (0x1f < bVar9) {
      *(char *)((int)piVar2 + 10) = (char)(uVar10 + 1);
      *(undefined1 *)((int)piVar2 + 0xb) = 1;
      if (0xc < (uVar10 + 1 & 0xff)) {
        *(ushort *)(piVar2 + 2) = uVar1 + 1;
        *(undefined1 *)((int)piVar2 + 10) = 1;
      }
    }
    break;
  case '\x05':
  case '\x06':
    uVar10 = (uint)*(byte *)((int)piVar2 + 10);
    uVar3 = (uint)*(ushort *)(piVar2 + 2);
    if (uVar10 < 0xc) {
      if ((1 << uVar10 & 0xa50U) == 0) {
        if (uVar10 != 2) goto code_r0x0c5bec04;
        if (((*(ushort *)(piVar2 + 2) & 3) == 0) &&
           (0x28f5c28 < (uVar3 * -0x3d70a3d7 >> 2 | uVar3 * 0x40000000))) {
          uVar3 = 0x1d;
        }
        else if ((uVar3 * -0x3d70a3d7 >> 4 | uVar3 * -0x70000000) < 0xa3d70b) {
          uVar3 = 0x1d;
        }
        else {
          uVar3 = 0x1c;
        }
      }
      else {
        uVar3 = 0x1e;
      }
    }
    else {
code_r0x0c5bec04:
      uVar3 = 0x1f;
    }
    if ((char)piVar2[5] == '\x06') {
      bVar9 = *(char *)((int)piVar2 + 0xb) + 7;
      uVar10 = (uint)bVar9;
      *(byte *)((int)piVar2 + 0xb) = bVar9;
    }
    else {
      aiStack_34[0] = 0;
      aiStack_34[1] = 0;
      aiStack_34[2] = 0;
      aiStack_34[3] = 0;
      aiStack_34[4] = 0;
      aiStack_34[5] = 0;
      aiStack_34[6] = 0;
      iVar4 = FUN_0c134990(&uStack_40);
      uVar10 = (uint)*(byte *)((int)piVar2 + 0x16);
      if (*(int *)(iVar4 + 0x18) < 1) {
        iVar4 = 6;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x18) + -1;
      }
      uVar7 = uVar10 & 1;
      if ((int)(uVar10 << 0x1e) < 0) {
        aiStack_34[uVar7] = 1;
        uVar7 = uVar7 + 1;
      }
      if ((int)(uVar10 << 0x1d) < 0) {
        aiStack_34[uVar7] = 2;
        uVar7 = uVar7 + 1;
      }
      if ((int)(uVar10 << 0x1c) < 0) {
        aiStack_34[uVar7] = 3;
        uVar7 = uVar7 + 1;
      }
      if ((int)(uVar10 << 0x1b) < 0) {
        aiStack_34[uVar7] = 4;
        uVar7 = uVar7 + 1;
      }
      if ((int)(uVar10 << 0x1a) < 0) {
        aiStack_34[uVar7] = 5;
        iVar6 = aiStack_34[0];
        uVar5 = uVar7 + 1;
        if (-1 < (int)(uVar10 << 0x19)) goto code_r0x0c5bece2;
        uVar5 = uVar7 + 2;
        aiStack_34[uVar7 + 1] = 6;
        iVar8 = iVar6;
        if (iVar6 <= iVar4) {
code_r0x0c5becee:
          iVar8 = aiStack_34[1];
          if ((aiStack_34[1] <= iVar4) &&
             ((uVar5 == 2 ||
              ((iVar8 = aiStack_34[2], aiStack_34[2] <= iVar4 &&
               ((uVar5 == 3 ||
                ((iVar8 = aiStack_34[3], aiStack_34[3] <= iVar4 &&
                 ((uVar5 == 4 ||
                  ((iVar8 = aiStack_34[4], aiStack_34[4] <= iVar4 &&
                   ((uVar5 == 5 ||
                    ((iVar8 = aiStack_34[5], aiStack_34[5] <= iVar4 &&
                     ((uVar5 != 7 || (iVar8 = aiStack_34[6], aiStack_34[6] <= iVar4)))))))))))))))))
              ))) goto code_r0x0c5bed26;
        }
code_r0x0c5bed76:
        iVar4 = iVar8 - iVar4;
      }
      else {
        if ((int)(uVar10 << 0x19) < 0) {
          aiStack_34[uVar7] = 6;
          uVar5 = uVar7 + 1;
code_r0x0c5bece2:
          iVar8 = aiStack_34[0];
          if (iVar4 < aiStack_34[0]) goto code_r0x0c5bed76;
          iVar6 = aiStack_34[0];
          if (uVar5 != 1) goto code_r0x0c5becee;
        }
        else {
          uVar5 = uVar7;
          iVar6 = aiStack_34[0];
          if (uVar7 != 0) goto code_r0x0c5bece2;
        }
code_r0x0c5bed26:
        iVar4 = (iVar6 + 7) - iVar4;
      }
      uVar7 = (uint)*(byte *)((int)piVar2 + 0xb) + iVar4;
      uVar10 = uVar7 & 0xff;
      *(char *)((int)piVar2 + 0xb) = (char)uVar7;
    }
    if (uVar10 <= uVar3) break;
    bVar9 = *(char *)((int)piVar2 + 10) + 1;
    *(char *)((int)piVar2 + 0xb) = (char)uVar10 - (char)uVar3;
    *(byte *)((int)piVar2 + 10) = bVar9;
    goto joined_r0x0c5bebf6;
  case '\a':
    bVar9 = *(char *)((int)piVar2 + 10) + 1;
    *(byte *)((int)piVar2 + 10) = bVar9;
joined_r0x0c5bebf6:
    if (0xc < bVar9) {
      *(undefined1 *)((int)piVar2 + 10) = 1;
      *(short *)(piVar2 + 2) = (short)piVar2[2] + 1;
    }
    break;
  case '\b':
    *(short *)(piVar2 + 2) = (short)piVar2[2] + 1;
  }
  *(ulonglong *)(piVar2 + 10) = CONCAT44(uStack_44,uStack_48);
  *(undefined1 *)((int)piVar2 + 0x22) = 1;
  FUN_0c5be008(piVar2);
  FUN_0c5be8b4(piVar2);
  return;
}


