// FUN_0c391cb8 @ 0xc391cb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c391cb8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int unaff_r5;
  char *pcVar9;
  undefined4 *unaff_r7;
  undefined4 uVar10;
  int *unaff_r9;
  undefined4 uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  longlong lVar14;
  uint uStack00000000;
  uint uStack00000004;
  
  *(ushort *)(unaff_r9 + 9) =
       (ushort)(0.0 < *(float *)(unaff_r5 + 0x38)) * (short)(int)*(float *)(unaff_r5 + 0x38);
  *(undefined1 *)((int)unaff_r9 + 0x26) = *(undefined1 *)(unaff_r5 + 0x54);
  *(undefined1 *)((int)unaff_r9 + 0x27) = *(undefined1 *)(unaff_r5 + 0x55);
  *(undefined1 *)(unaff_r9 + 10) = *(undefined1 *)(unaff_r5 + 0x56);
  *(undefined2 *)((int)unaff_r9 + 0x29) = *(undefined2 *)(unaff_r5 + 0x58);
  if (unaff_r4 == 0) {
    uStack00000000 = unaff_r9[0x5d];
    if ((uint)unaff_r9[2] < param_3) {
      iVar7 = param_3 - unaff_r9[2];
      unaff_r7[5] = iVar7;
    }
    else {
      iVar7 = 1;
    }
  }
  else {
    uStack00000000 = unaff_r9[0x5d];
    if (uStack00000000 < param_3) {
      iVar7 = param_3 - uStack00000000;
      unaff_r7[5] = iVar7;
    }
    else {
      iVar7 = 1;
      unaff_r7[5] = param_4;
    }
  }
  uStack00000004 = param_3;
  FUN_0c130d20(6,_FUN_0c391f88 + 0x7c);
  uStack00000000 = unaff_r9[2];
  FUN_0c130d20(6,_FUN_0c391f88 + 0x9c,_FUN_0c391f88,unaff_r9[1]);
  unaff_r9[0x5d] = *(int *)((int)unaff_r9 + 0xd);
  *(int *)((int)unaff_r9 + 0x2b) = iVar7;
  READCARD((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8);
  uStack00000000 = 1;
  iVar7 = *(int *)(*unaff_r9 + -0xc) + (int)unaff_r9;
  lVar14 = FUN_0c110524(*(undefined4 *)(iVar7 + 0xc),iVar7,0,0);
  _uStack00000000 = lVar14;
  FUN_0c130d20(3,_FUN_0c391f88 + 0x27c);
  piVar8 = unaff_r9 + 3;
  iVar7 = FUN_0c36741c((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8,piVar8,0x23);
  if (iVar7 != 0x23) {
    uVar11 = *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uStack00000000 = *puVar2;
    FUN_0c130d20(3,_FUN_0c391f88 + 0x294,_FUN_0c391f88,uVar11);
  }
  if (unaff_r7[5] == 0) {
    pbVar12 = (byte *)(unaff_r7 + 0x48);
    uVar11 = *(undefined4 *)(unaff_r7[3] + 8);
    *(undefined1 *)(unaff_r9 + 0xb) = 0;
    *pbVar12 = (byte)uVar11;
    *(undefined1 *)((int)unaff_r9 + 0x2d) = 0;
    *(undefined1 *)((int)unaff_r9 + 0x2e) = 0;
    *(undefined1 *)((int)unaff_r9 + 0x2b) = 1;
    iVar7 = FUN_0c36741c((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8,pbVar12);
    if (iVar7 != 1) {
      uVar11 = *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(3,0x2cd12644,0x2cd12334,uVar11);
    }
    uStack00000000 = (uint)*pbVar12;
    FUN_0c130d20(6,0x2cd12668,0x2cd12334,
                 *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658));
  }
  else {
    unaff_r7[1] = (int)lVar14;
    unaff_r7[2] = piVar8;
    unaff_r7[4] = 0;
    *unaff_r7 = (int)((ulonglong)lVar14 >> 0x20);
    do {
      iVar7 = FUN_0c391ab0();
      if (iVar7 == 0) {
        uStack00000000 = unaff_r7[4];
        uVar11 = *unaff_r7;
        uVar10 = unaff_r7[1];
        piVar8 = (int *)unaff_r7[2];
        uStack00000004 = (uint)*(byte *)(unaff_r9 + 0x5f);
        FUN_0c130d20(3,0x2cd125e0,0x2cd12334,
                     *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658));
        goto LAB_0c391e88;
      }
      *(undefined1 *)(unaff_r9 + 0x5f) = *(undefined1 *)((int)unaff_r7 + iVar7 + 0x1f);
      iVar3 = FUN_0c36741c((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8,unaff_r7 + 8,iVar7);
      if (iVar3 != iVar7) {
        uVar11 = *unaff_r7;
        uVar10 = unaff_r7[1];
        piVar8 = (int *)unaff_r7[2];
        uVar13 = *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658);
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(3,0x2cd12610,0x2cd12334,uVar13);
        goto LAB_0c391e88;
      }
      pcVar9 = (char *)(unaff_r7 + 0x48);
      func_0x0c4c8980(pcVar9,0,0x200);
      iVar3 = 0;
      puVar2 = unaff_r7 + 8;
      do {
        while( true ) {
          FUN_0c12a8bc(unaff_r7 + 6,8,0x2cd12630,*(undefined1 *)puVar2);
          iVar4 = func_0x0c4c85b0(pcVar9);
          iVar3 = iVar3 + 1;
          FUN_0c130768(pcVar9,unaff_r7 + 6,0x1ff - iVar4);
          if (((uint)(iVar3 * -0x33333333) >> 2 | iVar3 * 0x40000000) < 0xccccccd) break;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          if (iVar3 == iVar7) {
            if (*pcVar9 != '\0') {
              FUN_0c130d20(6,_FUN_0c391f88 + 0x300,_FUN_0c391f88,pcVar9);
              unaff_r7[4] = unaff_r7[4] + iVar3;
              iVar7 = unaff_r7[5] - iVar3;
              unaff_r7[5] = iVar7;
              goto joined_r0x0c391f80;
            }
            goto LAB_0c391e74;
          }
        }
        FUN_0c130d20(6,_FUN_0c391f88 + 0x300,_FUN_0c391f88,pcVar9);
        *pcVar9 = '\0';
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      } while (iVar3 != iVar7);
LAB_0c391e74:
      unaff_r7[4] = unaff_r7[4] + iVar7;
      iVar7 = unaff_r7[5] - iVar7;
      unaff_r7[5] = iVar7;
joined_r0x0c391f80:
    } while (iVar7 != 0);
    uVar11 = *unaff_r7;
    uVar10 = unaff_r7[1];
    piVar8 = (int *)unaff_r7[2];
LAB_0c391e88:
    lVar14 = CONCAT44(uVar11,uVar10);
    *(undefined4 *)((int)unaff_r9 + 0x2b) = unaff_r7[4];
  }
  READCARD((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8);
  if (lVar14 < 0) {
    FUN_0c130d20(3,0x2cd12684);
    return;
  }
  uStack00000000 = 0;
  FUN_0c110524(*(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0xc),0,(int)lVar14,
               (int)((ulonglong)lVar14 >> 0x20));
  if (extraout_r1 < 0) {
    FUN_0c130d20(3,0x2cd126a0);
    return;
  }
  iVar7 = FUN_0c112640(*(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0xc),piVar8,0x23);
  if (iVar7 < 0) {
    FUN_0c130d20(3,0x2cd126b8);
  }
  iVar7 = *(int *)(*unaff_r9 + -0xc) + (int)unaff_r9;
  uStack00000000 = 2;
  FUN_0c110524(*(undefined4 *)(iVar7 + 0xc),iVar7,0,0);
  unaff_r9[1] = unaff_r9[1] + 1;
  if (*(char *)(unaff_r7[3] + 0x60) != '\0') {
    iVar7 = unaff_r7[3];
    uVar6 = *(uint *)(iVar7 + 0x62);
    uVar11 = *(undefined4 *)(iVar7 + 0x34);
    *(undefined1 *)((int)unaff_r7 + 0x125) = *(undefined1 *)(iVar7 + 0x61);
    uStack00000000 = uVar6 >> 0x10;
    *(undefined4 *)((int)unaff_r7 + 0x121) = uVar11;
    *(uint *)((int)unaff_r7 + 0x126) = uVar6;
    *(undefined1 *)(unaff_r7 + 0x48) = 1;
    FUN_0c130d20(6,0x2cd126cc,0x2cd12334,uVar6 & 0xffff);
    iVar7 = FUN_0c36741c((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8,unaff_r7 + 0x48,10);
    if (iVar7 == 10) {
      unaff_r9[1] = unaff_r9[1] + 1;
    }
    else {
      uVar11 = *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658);
      puVar5 = (uint *)FUN_0c1245bc();
      uStack00000000 = *puVar5;
      FUN_0c130d20(3,0x2cd126e0,0x2cd12334,uVar11);
      unaff_r9[1] = unaff_r9[1] + 1;
    }
  }
  FUN_0c130d20(3,_FUN_0c391f88 + 0x3c4,_FUN_0c391f88,*(undefined2 *)((int)unaff_r9 + 0x16));
  uVar11 = uRam2cd1272c;
  uVar1 = uRam2cd112b8;
  unaff_r7[0x48] = uRam2cd12728;
  unaff_r7[0x49] = uVar11;
  FUN_0c2297a0(unaff_r9[0x5c],unaff_r7 + 0x48,uVar1);
  return;
}


