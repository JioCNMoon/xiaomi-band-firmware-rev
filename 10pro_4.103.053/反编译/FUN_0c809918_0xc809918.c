// FUN_0c809918 @ 0xc809918  (thumb)

void FUN_0c809918(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int aiStack_34 [7];
  
  iVar2 = FUN_0c80b4e0();
  if (iVar2 == 0) {
    return;
  }
  iStack_48 = 0;
  iStack_44 = 0;
  FUN_0ca4fa14(&iStack_48);
  piVar3 = (int *)func_0x0c5971d0(iVar2 + 0x68);
  iVar9 = *(int *)(iVar2 + 0x80);
  *(int *)(iVar2 + 0x80) = iVar9 + 1;
  *piVar3 = iVar9;
  *(undefined1 *)(piVar3 + 0x14) = 1;
  FUN_0c808b2c(piVar3 + 2,param_1 + 8);
  uStack_40 = *(undefined8 *)(param_1 + 0x48);
  FUN_0ca4ef40(6,0,0x2ccab71c,0x2ccab48c,0x2cdeab98);
  *(undefined1 *)((int)piVar3 + 0x21) = 1;
  switch((char)piVar3[5]) {
  case '\x01':
    uVar10 = (uint)*(byte *)((int)piVar3 + 10);
    bVar8 = *(char *)((int)piVar3 + 0xb) + 1;
    uVar1 = *(ushort *)(piVar3 + 2);
    uVar4 = (uint)uVar1;
    *(byte *)((int)piVar3 + 0xb) = bVar8;
    if (uVar10 < 0xc) {
      if ((1 << uVar10 & 0xa50U) == 0) {
        if (uVar10 == 2) {
          if ((((uVar1 & 3) == 0) && (0x28f5c28 < (uVar4 * -0x3d70a3d7 >> 2 | uVar4 * 0x40000000)))
             || ((uVar4 * -0x3d70a3d7 >> 4 | uVar4 * -0x70000000) < 0xa3d70b)) {
            if (bVar8 < 0x1e) break;
          }
          else if (bVar8 < 0x1d) break;
          *(undefined2 *)((int)piVar3 + 10) = 0x103;
          break;
        }
        if (bVar8 < 0x20) break;
      }
      else if (bVar8 < 0x1f) break;
      *(undefined1 *)((int)piVar3 + 0xb) = 1;
      *(byte *)((int)piVar3 + 10) = *(byte *)((int)piVar3 + 10) + 1;
    }
    else if (0x1f < bVar8) {
      *(char *)((int)piVar3 + 10) = (char)(uVar10 + 1);
      *(undefined1 *)((int)piVar3 + 0xb) = 1;
      if (0xc < (uVar10 + 1 & 0xff)) {
        *(ushort *)(piVar3 + 2) = uVar1 + 1;
        *(undefined1 *)((int)piVar3 + 10) = 1;
      }
    }
    break;
  case '\x05':
  case '\x06':
    uVar10 = (uint)*(byte *)((int)piVar3 + 10);
    uVar4 = (uint)*(ushort *)(piVar3 + 2);
    if (uVar10 < 0xc) {
      if ((1 << uVar10 & 0xa50U) == 0) {
        if (uVar10 != 2) goto code_r0x0c809a92;
        if (((*(ushort *)(piVar3 + 2) & 3) == 0) &&
           (0x28f5c28 < (uVar4 * -0x3d70a3d7 >> 2 | uVar4 * 0x40000000))) {
          uVar4 = 0x1d;
        }
        else if ((uVar4 * -0x3d70a3d7 >> 4 | uVar4 * -0x70000000) < 0xa3d70b) {
          uVar4 = 0x1d;
        }
        else {
          uVar4 = 0x1c;
        }
      }
      else {
        uVar4 = 0x1e;
      }
    }
    else {
code_r0x0c809a92:
      uVar4 = 0x1f;
    }
    if ((char)piVar3[5] == '\x06') {
      bVar8 = *(char *)((int)piVar3 + 0xb) + 7;
      uVar10 = (uint)bVar8;
      *(byte *)((int)piVar3 + 0xb) = bVar8;
    }
    else {
      aiStack_34[0] = 0;
      aiStack_34[1] = 0;
      aiStack_34[2] = 0;
      aiStack_34[3] = 0;
      aiStack_34[4] = 0;
      aiStack_34[5] = 0;
      aiStack_34[6] = 0;
      iVar2 = FUN_0ca52f6c(&uStack_40);
      uVar10 = (uint)*(byte *)((int)piVar3 + 0x16);
      if (*(int *)(iVar2 + 0x18) < 1) {
        iVar2 = 6;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x18) + -1;
      }
      uVar6 = uVar10 & 1;
      if ((int)(uVar10 << 0x1e) < 0) {
        aiStack_34[uVar6] = 1;
        uVar6 = uVar6 + 1;
      }
      if ((int)(uVar10 << 0x1d) < 0) {
        aiStack_34[uVar6] = 2;
        uVar6 = uVar6 + 1;
      }
      if ((int)(uVar10 << 0x1c) < 0) {
        aiStack_34[uVar6] = 3;
        uVar6 = uVar6 + 1;
      }
      if ((int)(uVar10 << 0x1b) < 0) {
        aiStack_34[uVar6] = 4;
        uVar6 = uVar6 + 1;
      }
      if ((int)(uVar10 << 0x1a) < 0) {
        aiStack_34[uVar6] = 5;
        iVar9 = aiStack_34[0];
        uVar5 = uVar6 + 1;
        if (-1 < (int)(uVar10 << 0x19)) goto code_r0x0c809bac;
        uVar5 = uVar6 + 2;
        aiStack_34[uVar6 + 1] = 6;
        iVar7 = iVar9;
        if (iVar9 <= iVar2) {
code_r0x0c809b52:
          iVar7 = aiStack_34[1];
          if ((aiStack_34[1] <= iVar2) &&
             ((uVar5 == 2 ||
              ((iVar7 = aiStack_34[2], aiStack_34[2] <= iVar2 &&
               ((uVar5 == 3 ||
                ((iVar7 = aiStack_34[3], aiStack_34[3] <= iVar2 &&
                 ((uVar5 == 4 ||
                  ((iVar7 = aiStack_34[4], aiStack_34[4] <= iVar2 &&
                   ((uVar5 == 5 ||
                    ((iVar7 = aiStack_34[5], aiStack_34[5] <= iVar2 &&
                     ((uVar5 != 7 || (iVar7 = aiStack_34[6], aiStack_34[6] <= iVar2)))))))))))))))))
              ))) goto code_r0x0c809b8a;
        }
code_r0x0c809bc6:
        iVar2 = iVar7 - iVar2;
      }
      else {
        if ((int)(uVar10 << 0x19) < 0) {
          aiStack_34[uVar6] = 6;
          uVar5 = uVar6 + 1;
code_r0x0c809bac:
          iVar7 = aiStack_34[0];
          if (iVar2 < aiStack_34[0]) goto code_r0x0c809bc6;
          iVar9 = aiStack_34[0];
          if (uVar5 != 1) goto code_r0x0c809b52;
        }
        else {
          uVar5 = uVar6;
          iVar9 = aiStack_34[0];
          if (uVar6 != 0) goto code_r0x0c809bac;
        }
code_r0x0c809b8a:
        iVar2 = (iVar9 + 7) - iVar2;
      }
      uVar6 = (uint)*(byte *)((int)piVar3 + 0xb) + iVar2;
      uVar10 = uVar6 & 0xff;
      *(char *)((int)piVar3 + 0xb) = (char)uVar6;
    }
    if (uVar10 <= uVar4) break;
    bVar8 = *(char *)((int)piVar3 + 10) + 1;
    *(char *)((int)piVar3 + 0xb) = (char)uVar10 - (char)uVar4;
    *(byte *)((int)piVar3 + 10) = bVar8;
    goto joined_r0x0c809a30;
  case '\a':
    bVar8 = *(char *)((int)piVar3 + 10) + 1;
    *(byte *)((int)piVar3 + 10) = bVar8;
joined_r0x0c809a30:
    if (0xc < bVar8) {
      *(undefined1 *)((int)piVar3 + 10) = 1;
      *(short *)(piVar3 + 2) = (short)piVar3[2] + 1;
    }
    break;
  case '\b':
    *(short *)(piVar3 + 2) = (short)piVar3[2] + 1;
  }
  piVar3[10] = iStack_48;
  piVar3[0xb] = iStack_44;
  *(undefined1 *)((int)piVar3 + 0x22) = 1;
  FUN_0c808f2c(piVar3,0);
  FUN_0c80974c(piVar3);
  FUN_0c80b4f4(1,piVar3);
  return;
}


