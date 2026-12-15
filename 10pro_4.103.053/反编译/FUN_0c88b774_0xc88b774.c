// FUN_0c88b774 @ 0xc88b774  (thumb)

/* WARNING: Possible PIC construction at 0x0c88c450: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88c1bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88c3ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c89e86a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c88c3be) */
/* WARNING: Removing unreachable block (ram,0x0c88c1c0) */
/* WARNING: Removing unreachable block (ram,0x0c88c220) */
/* WARNING: Removing unreachable block (ram,0x0c88c228) */
/* WARNING: Removing unreachable block (ram,0x0c88c6ba) */
/* WARNING: Removing unreachable block (ram,0x0c88c230) */
/* WARNING: Removing unreachable block (ram,0x0c88c454) */
/* WARNING: Removing unreachable block (ram,0x0c89e86e) */
/* WARNING: Removing unreachable block (ram,0x0c89e8b4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c88b774(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  int iStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_a8;
  int iStack_a4;
  int aiStack_a0 [31];
  
  iVar2 = func_0x0c5971f8(param_2);
  if (*(char *)(iVar2 + 0xd8) != '\0') {
    if (*(char *)(iVar2 + 0xd8) != '\x01') {
      return;
    }
    iVar2 = func_0x0c5971f8(param_2);
    uVar3 = func_0x0c596998(param_2);
    if (uVar3 != 0x42) {
      iVar4 = func_0x0c595ce0(0x2cdfa648,param_2);
      if (iVar4 != 1) {
        return;
      }
      if ((1 < uVar3 - 1) && (uVar3 != 8)) {
        if (uVar3 < 9) {
          if (uVar3 != 3) {
            return;
          }
        }
        else if (5 < (uVar3 - 0x41 & 0xffff)) {
          return;
        }
      }
    }
    if (*(int *)(iVar2 + 0xf4) < 0) {
      FUN_0c8867f0(iVar2);
    }
    iVar4 = func_0x0c596908(param_2);
    if (iVar4 == 0) {
      return;
    }
    if (*(ushort *)(iVar2 + 0xe0) == 0) {
      return;
    }
    if (uVar3 == 0x42) {
      uVar25 = *(uint *)(iVar4 + 0x54);
      if (100 < (int)((uVar25 ^ (int)uVar25 >> 0x1f) - ((int)uVar25 >> 0x1f))) {
        if ((int)uVar25 < 0) {
          uVar25 = 0xffffff9c;
        }
        else {
          uVar25 = 100;
        }
        *(uint *)(iVar4 + 0x54) = uVar25;
      }
      *(uint *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x3c) + uVar25;
      *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0x38) + *(int *)(iVar4 + 0x50);
      func_0x0c5968d0(iVar4,&iStack_a8);
      iStack_a8 = iStack_a8 - *(int *)(iVar2 + 0x1c);
      iStack_a4 = iStack_a4 - *(int *)(iVar2 + 0x20);
FUN_0c88bbc8:
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
FUN_0c88bbd0:
      if ((int)((uint)*(byte *)(iVar2 + 0x58) << 0x1c) < 0) {
        return;
      }
      if ((int)((uint)*(byte *)(iVar2 + 0x13d) << 0x1a) < 0) {
        return;
      }
      iVar23 = *(int *)(iVar2 + 300) - iStack_a8;
      if (iVar23 < 0) {
        iVar23 = -iVar23;
      }
      if (iVar23 < 0xb) {
        iVar23 = *(int *)(iVar2 + 0x130) - iStack_a4;
        if (iVar23 < 0) {
          iVar23 = -iVar23;
        }
        if (iVar23 < 0xb) {
          return;
        }
      }
      func_0x0c596138(iVar4);
      iVar23 = *(int *)(iVar2 + 0x128);
      if (iStack_a4 < iVar23) {
        iVar23 = iStack_a4 - iVar23;
        *(int *)(iVar2 + 0xd0) = iVar23;
        *(undefined1 *)(iVar2 + 0x13c) = 0;
        FUN_0c888410(iVar2);
        iVar16 = FUN_0c88872c(iVar2);
LAB_0c88c582:
        if ((iVar16 != 0) && (iVar23 < 0)) {
LAB_0c88bc3e:
          if ((int)((uint)*(byte *)(iVar2 + 0x550) << 0x1d) < 0) {
            iVar23 = FUN_0c886d54(iVar2);
            if (iVar23 != 0) {
              *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) | 0x20;
              FUN_0c86ee28();
LAB_0c88c5f6:
              if (-1 < (int)((uint)*(byte *)(iVar2 + 0x13d) << 0x1f)) {
                return;
              }
              func_0x0c596a48(iVar2,0xd,0);
              return;
            }
          }
          else {
            iVar23 = FUN_0c886cf8(iVar2);
            if (iVar23 != 0) {
              *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) | 0x20;
              func_0x0c596cf0(iVar2,0x300);
              goto LAB_0c88c5f6;
            }
          }
        }
      }
      else {
        if (iVar23 < iStack_a4) {
          iVar23 = iStack_a4 - iVar23;
          *(int *)(iVar2 + 0xd0) = iVar23;
          *(undefined1 *)(iVar2 + 0x13c) = 1;
          iVar12 = FUN_0c888410(iVar2);
          iVar16 = FUN_0c88872c(iVar2);
          if (iVar12 == 0) goto LAB_0c88c582;
          goto LAB_0c88bc3e;
        }
        *(undefined4 *)(iVar2 + 0xd0) = 0;
        FUN_0c888410(iVar2);
        FUN_0c88872c(iVar2);
      }
      if ((*(byte *)(iVar2 + 0x13d) & 1) == 0) {
        func_0x0c596a48(iVar2,9);
        *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) | 1;
      }
      FUN_0c88b09c(iVar2,&iStack_a8);
      func_0x0c596a48(iVar2,0xe,0);
      if ((uVar3 == 0x42) && ((int)((uint)*(byte *)(iVar2 + 0x13d) << 0x1b) < 0)) {
        FUN_0c86eef0();
        FUN_0c88af6c(iVar2,iStack_a8,iStack_a4,iVar4);
        iVar4 = *(int *)(iVar2 + 300) - iStack_a8;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < 0xb) {
          iVar4 = *(int *)(iVar2 + 0x130) - iStack_a4;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < 0xb) goto LAB_0c88bc78;
        }
        func_0x0c595bd0(0);
      }
LAB_0c88bc78:
      iVar4 = FUN_0c889e70(iVar2);
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1e)) {
        return;
      }
      if (iVar4 == *(int *)(iVar2 + 0x554)) {
        return;
      }
      *(int *)(iVar2 + 0x554) = iVar4;
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1d)) {
        return;
      }
      aiStack_a0[0] = 0;
      aiStack_a0[1] = 0;
      aiStack_a0[3] = 0x2cc784bc;
      aiStack_a0[2] = 0;
      aiStack_a0[4] = 0;
      FUN_0c8fb0e8(aiStack_a0);
      return;
    }
    if (uVar3 == 0x46) {
      if ((int)((uint)*(byte *)(iVar2 + 0x550) << 0x1e) < 0) {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      }
      func_0x0c5968d0(iVar4,&iStack_a8);
      return;
    }
    if (uVar3 == 0x41) {
      uVar3 = 0;
      iVar23 = *(int *)(iVar2 + 0xdc);
      do {
        uVar3 = uVar3 + 1;
        iVar16 = iVar23;
        if (-1 < (int)((uint)*(byte *)(iVar23 + 0x14) << 0x1f)) break;
        iVar23 = iVar23 + 0x18;
        iVar16 = *(int *)(iVar2 + 0xdc);
      } while (uVar3 != *(ushort *)(iVar2 + 0xe0));
      aiStack_a0[0] = func_0x0c596100(*(undefined4 *)(iVar16 + 0xc),0,8);
      *(int *)(iVar4 + 0x38) = *(int *)(iVar2 + 0x1c) + aiStack_a0[0];
      aiStack_a0[0] = func_0x0c596100(*(undefined4 *)(iVar16 + 0xc),0,9);
      *(int *)(iVar4 + 0x3c) = *(int *)(iVar2 + 0x20) + aiStack_a0[0];
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 4;
      uVar5 = FUN_0c889e70(iVar2);
      *(undefined4 *)(iVar2 + 0x554) = uVar5;
      func_0x0c5968d0(iVar4,&iStack_a8);
      iStack_a8 = iStack_a8 - *(int *)(iVar2 + 0x1c);
      iStack_a4 = iStack_a4 - *(int *)(iVar2 + 0x20);
FUN_0c88b8e8:
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
    }
    else {
      if (uVar3 != 1) {
        func_0x0c5968d0(iVar4,&iStack_a8);
        iStack_a8 = iStack_a8 - *(int *)(iVar2 + 0x1c);
        iStack_a4 = iStack_a4 - *(int *)(iVar2 + 0x20);
        switch(uVar3) {
        case 2:
          goto FUN_0c88bbd0;
        default:
          return;
        case 8:
          FUN_0c88af6c(iVar2,iStack_a8,iStack_a4,iVar4);
          iVar23 = *(int *)(iVar2 + 300) - iStack_a8;
          if (iVar23 < 0) {
            iVar23 = -iVar23;
          }
          if (iVar23 < 0xb) {
            iVar2 = *(int *)(iVar2 + 0x130) - iStack_a4;
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0xb) {
              return;
            }
          }
          if (*(int *)(iVar4 + 0x78) != 0) {
            return;
          }
          if ((*(byte *)(iVar4 + 0xe) & 1) == 0) {
            func_0x0c596d48(iVar4,0xc886a6d,4);
          }
          func_0x0c596d48(iVar4,0xc886a49,7,0);
          return;
        case 0x41:
          goto FUN_0c88b8e8;
        case 0x42:
          goto FUN_0c88bbc8;
        case 0x43:
          *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
        case 3:
          FUN_0c88af6c(iVar2,iStack_a8,iStack_a4,iVar4);
          return;
        case 0x44:
          piVar7 = (int *)func_0x0c596908(param_2);
          iVar4 = *(int *)(*piVar7 + 0x54);
          if ((int)((uint)*(byte *)(iVar2 + 0x13d) << 0x19) < 0) {
            *(undefined1 *)(piVar7 + 1) = 1;
            return;
          }
          iVar23 = FUN_0c888410(iVar2);
          iVar2 = FUN_0c88872c(iVar2);
          if (((iVar23 == 0) || (iVar4 < 1)) && ((iVar2 == 0 || (-1 < iVar4)))) {
            *(undefined1 *)(piVar7 + 1) = 2;
            return;
          }
          *(undefined1 *)(piVar7 + 1) = 3;
          return;
        case 0x45:
          puVar6 = (undefined1 *)func_0x0c596908(param_2);
          *puVar6 = 2;
          return;
        }
      }
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) & 0xfb;
      func_0x0c5968d0(iVar4,&iStack_a8);
      iStack_a8 = iStack_a8 - *(int *)(iVar2 + 0x1c);
      iStack_a4 = iStack_a4 - *(int *)(iVar2 + 0x20);
    }
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1f)) {
      uVar3 = (uint)*(byte *)(iVar2 + 0x13d);
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 1;
      if ((int)(uVar3 << 0x1d) < 0) {
        func_0x0c5966b0(iVar2,0xc88b401);
        uVar3 = (uint)*(byte *)(iVar2 + 0x13d);
      }
      if ((int)(uVar3 << 0x1e) < 0) {
        puVar11 = (undefined *)0xc88b37d;
        goto SUB_0c5966b0;
      }
      *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar2 + 0x134) = 0;
      *(undefined4 *)(iVar2 + 0x138) = 0;
      *(undefined1 *)(iVar2 + 0x122) = 0;
      *(undefined4 *)(iVar2 + 0xd0) = 0;
      func_0x0c5964b8(iVar2,0x300);
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) & 0xfe;
    }
    iVar4 = func_0x0c596100(iVar2,0,0x14);
    aiStack_a0[0] = iVar4;
    uVar3 = (uint)*(ushort *)(iVar2 + 0xe0);
    iVar23 = iStack_a4 + *(int *)(iVar2 + 0x20);
    if (uVar3 == 0) {
      uVar25 = 0xffffffff;
      iVar16 = *(int *)(iVar2 + 0xdc);
LAB_0c88c12a:
      uVar18 = uVar25 & ~((int)uVar25 >> 0x1f);
    }
    else {
      uVar18 = 0;
      uVar25 = 0xffffffff;
      uStack_b4 = 0xffffffff;
      iVar16 = *(int *)(iVar2 + 0xdc);
      do {
        iVar12 = iVar16 + uVar18 * 0x18;
        bVar1 = *(byte *)(iVar12 + 0x14);
        bVar8 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          iVar16 = *(int *)(iVar12 + 0xc);
          iVar21 = *(int *)(iVar16 + 0x20);
          iVar12 = *(int *)(iVar16 + 0x28);
          aiStack_a0[0] = func_0x0c596100(iVar16,bVar8,0x18);
          iVar21 = iVar21 - aiStack_a0[0];
          aiStack_a0[0] =
               func_0x0c596100(*(undefined4 *)(*(int *)(iVar2 + 0xdc) + uVar18 * 0x18 + 0xc),bVar8,
                               0x19);
          iVar12 = iVar12 + aiStack_a0[0];
          if (((int)uVar25 < 0) && (iVar23 < iVar12)) {
            uVar25 = uVar18;
          }
          iVar16 = *(int *)(iVar2 + 0xdc);
          uVar3 = uVar18;
          if (((iVar21 < iVar23) || (uVar3 = uStack_b4, iVar23 == iVar21)) &&
             (uStack_b4 = uVar3, iVar23 <= iVar12 + iVar4)) goto LAB_0c88b9ea;
          uVar3 = (uint)*(ushort *)(iVar2 + 0xe0);
        }
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < (int)uVar3);
      uVar18 = uStack_b4;
      if ((int)uStack_b4 < 0) goto LAB_0c88c12a;
    }
LAB_0c88b9ea:
    iVar4 = iStack_a4;
    *(char *)(iVar2 + 0x122) = (char)uVar18;
    iVar16 = iVar16 + uVar18 * 0x18;
    if (2 < *(ushort *)(iVar16 + 0x10)) {
      iVar12 = *(int *)(iVar16 + 8) * (uint)*(ushort *)(iVar16 + 0x10);
      iVar23 = iVar12 >> 8;
      if (iVar23 != 0) {
        uVar5 = func_0x0c597298(*(undefined4 *)(iVar16 + 0xc));
        iVar21 = func_0x0c596100(uVar5,0,0x10);
        aiStack_a0[0] = iVar21;
        aiStack_a0[0] = func_0x0c596100(*(undefined4 *)(iVar16 + 0xc),0,9);
        iVar4 = iVar4 - (iVar21 + aiStack_a0[0]);
        uVar5 = FUN_0ca9dcb8(iVar4 * 0x100,iVar4 >> 0x18,iVar23,iVar12 >> 0x1f);
        goto LAB_0c88ba10;
      }
    }
    uVar5 = 0x80;
LAB_0c88ba10:
    *(undefined4 *)(iVar2 + 0x124) = uVar5;
    *(int *)(iVar2 + 0x128) = iStack_a4;
    *(int *)(iVar2 + 300) = iStack_a8;
    *(int *)(iVar2 + 0x130) = iStack_a4;
    *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xde;
    func_0x0c5964b8(iVar2,0x300);
    return;
  }
  iVar2 = func_0x0c595ce0(0x2cdfa648,param_2);
  if (iVar2 != 1) {
    return;
  }
  uVar3 = func_0x0c596998(param_2);
  iVar2 = func_0x0c5971f8(param_2);
  if (uVar3 == 0xe) {
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1c)) {
      iVar4 = func_0x0c597770();
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar2 + 8);
        iVar23 = *(int *)(iVar2 + 0xcc);
      }
      else {
        iVar4 = *(int *)(iVar2 + 8);
        iVar23 = *(int *)(iVar2 + 0xcc);
        *(int *)(iVar2 + 0xd0) = *(int *)(iVar4 + 0x28) - iVar23;
      }
      *(int *)(iVar2 + 0xc0) =
           *(int *)(iVar2 + 0xc0) + (*(int *)(iVar2 + 200) - *(int *)(iVar4 + 0x24));
      *(int *)(iVar2 + 0xc4) = *(int *)(iVar2 + 0xc4) + (iVar23 - *(int *)(iVar4 + 0x28));
      if (((*(int *)(iVar2 + 0xbc) != 0) && ((int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1e) < 0)) &&
         (-1 < (int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1d))) {
        FUN_0c887b58(iVar2);
      }
      iVar4 = func_0x0c596ae8(iVar2);
      if ((iVar4 < 0) && (*(code **)(iVar2 + 0x98) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x98))(iVar2,*(undefined4 *)(iVar2 + 0x7c));
      }
      if (((*(int *)(iVar2 + 0xb4) == 0) && (iVar4 = func_0x0c596060(iVar2), iVar4 < 0)) &&
         (*(code **)(iVar2 + 0x94) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x94))(iVar2,*(undefined4 *)(iVar2 + 0x7c));
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x28);
      *(undefined4 *)(iVar2 + 200) = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x24);
      *(undefined4 *)(iVar2 + 0xcc) = uVar5;
    }
    if (*(char *)(iVar2 + 0x3c) == '\x01') {
      return;
    }
    uVar5 = FUN_0c88a134(iVar2);
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x58) << 0x1f)) {
      return;
    }
    *(undefined4 *)(iVar2 + 0x4c) = uVar5;
    if (*(char *)(iVar2 + 0x3c) != '\x02') {
      (*(code *)0x1c02b969)(iVar2);
      return;
    }
    *(byte *)(iVar2 + 0x48) = *(byte *)(iVar2 + 0x48) | 1;
    puVar11 = &UNK_0c89d7ad;
    goto SUB_0c5966b0;
  }
  if (uVar3 < 0xf) {
    if (uVar3 == 9) {
      *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) | 1;
      return;
    }
    if (uVar3 != 0xd) {
      return;
    }
    *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xfe;
    *(undefined4 *)(iVar2 + 0xd0) = 0;
    *(byte *)(iVar2 + 0xd9) = *(byte *)(iVar2 + 0xd9) & 0xf7;
    return;
  }
  if (uVar3 == 0x32) {
    iVar4 = func_0x0c5961b8(param_2);
    if (*(int *)(iVar2 + 0xbc) < 1) {
      return;
    }
    if (*(int *)(iVar2 + 0x540) == 0) {
      return;
    }
    iVar23 = func_0x0c596100(iVar2,0,0x10);
    aiStack_a0[0] = iVar23;
    iVar16 = func_0x0c596100(iVar2,0,0x11);
    *(int *)(iVar4 + 4) = (*(int *)(iVar2 + 0x540) - iVar23) - iVar16;
    return;
  }
  if (uVar3 != 0x42) {
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1e)) {
      return;
    }
    if (uVar3 == 0x41) {
      iVar2 = func_0x0c5971f8(param_2);
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 4;
      uVar5 = FUN_0c889e70();
      *(undefined4 *)(iVar2 + 0x554) = uVar5;
      uVar5 = func_0x0c597318(iVar2);
      *(undefined4 *)(iVar2 + 0x55c) = uVar5;
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      return;
    }
    if (uVar3 == 0x43) {
      *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xfe;
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) & 0xfb;
      return;
    }
    if (uVar3 != 0x46) {
      return;
    }
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
    return;
  }
  iVar2 = func_0x0c596250(param_2);
  iVar4 = *(int *)(param_2 + 0x10);
  if (iVar4 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1e)) {
    uVar3 = *(uint *)(iVar4 + 0x54);
    if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x65) {
      return;
    }
    if ((int)uVar3 < 0) {
      uVar5 = 0xffffff9c;
    }
    else {
      uVar5 = 100;
    }
    *(undefined4 *)(iVar4 + 0x54) = uVar5;
    return;
  }
  iVar23 = func_0x0c596ae8();
  iVar16 = func_0x0c596060(iVar2);
  uVar3 = *(uint *)(iVar4 + 0x5c);
  uVar25 = *(uint *)(iVar4 + 0x54);
  iVar12 = func_0x0c597318(iVar2);
  if (((int)(uVar3 ^ uVar25) < 0) || (uVar25 * uVar3 == 0)) {
    uVar3 = 0;
    *(undefined4 *)(iVar4 + 0x5c) = 0;
  }
  if (((iVar16 < 1) && (0 < (int)uVar25)) || ((iVar23 < 1 && ((int)uVar25 < 0)))) {
    puVar11 = (undefined *)0xc889f41;
    goto SUB_0c5966b0;
  }
  uVar18 = *(uint *)(iVar2 + 0xb4);
  uVar13 = *(uint *)(iVar2 + 0xb8);
  iVar21 = uVar25 + uVar3;
  if ((int)uVar18 <= (int)uVar13) {
    iVar19 = 0;
    uVar3 = uVar18;
    do {
      if (uVar3 == *(ushort *)(iVar2 + 0xe0) + uVar18) break;
      iVar22 = *(int *)(iVar2 + 0xdc) + iVar19;
      iVar19 = iVar19 + 0x18;
      if (*(int *)(iVar2 + 0x554) == *(int *)(iVar22 + 0xc)) goto LAB_0c88bf5c;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 <= (int)uVar13);
  }
  uVar3 = 0xffffffff;
LAB_0c88bf5c:
  iVar19 = *(int *)(iVar2 + 0x558);
  iStack_b8 = iVar16;
  if (iVar21 < 0) {
    uVar3 = uVar3 + 1;
    if (uVar18 <= uVar3) goto LAB_0c88bf70;
    if (iVar19 == 0) {
      if ((iVar23 < 1) || (iVar23 != -iVar21 && iVar23 + iVar21 < 0 == SBORROW4(iVar23,-iVar21)))
      goto LAB_0c88c366;
LAB_0c88c3a4:
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      func_0x0c5961e8(iVar2);
      puVar11 = (undefined *)0xc889f41;
      goto SUB_0c5966b0;
    }
LAB_0c88bfa6:
    iVar10 = 0;
LAB_0c88bfa8:
    iStack_bc = (int)((float)(longlong)iVar12 + *(float *)(iVar19 + 0x30));
    iVar22 = iVar23 + iStack_bc;
    iStack_b8 = iVar16 - iStack_bc;
LAB_0c88bfd0:
    if (iVar10 == 0) goto LAB_0c88c382;
    iVar14 = *(int *)(iVar2 + 0x20);
    iVar17 = *(int *)(iVar2 + 0x28);
    iVar19 = func_0x0c596fa0(iVar10);
    iVar19 = (iStack_bc + *(int *)(iVar10 + 0x20) + iVar19 / 2) -
             (*(int *)(iVar2 + 0x20) + ((iVar17 - iVar14) + 1) / 2);
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    if (iVar21 < 0) {
      if ((0 < iVar22) && (iVar22 < iVar19)) goto LAB_0c88c392;
    }
    else if ((iVar21 != 0) && ((0 < iStack_b8 && (iStack_b8 < iVar19)))) goto LAB_0c88c022;
LAB_0c88c02a:
    uVar18 = *(uint *)(iVar2 + 0xb4);
    uVar13 = *(uint *)(iVar2 + 0xb8);
    iVar19 = *(int *)(iVar2 + 0x558);
LAB_0c88c032:
    fVar26 = (float)(longlong)iVar21;
    if (iVar19 != 0) goto LAB_0c88c042;
LAB_0c88c36e:
    fVar27 = (float)(longlong)-iVar12;
  }
  else {
    uVar3 = uVar3 - 1;
    if (uVar18 <= uVar3) {
LAB_0c88bf70:
      iVar22 = iVar23;
      if (uVar13 < uVar3) {
        if (iVar19 != 0) {
          iVar10 = (int)((float)(longlong)iVar12 + *(float *)(iVar19 + 0x30));
          iVar22 = iVar10 + iVar23;
          iStack_b8 = iVar16 - iVar10;
        }
      }
      else {
        if ((int)uVar18 <= (int)uVar13) {
          uVar9 = 0;
          do {
            if (*(ushort *)(iVar2 + 0xe0) == uVar9) break;
            if (uVar9 == uVar3 - uVar18) {
              iVar10 = *(int *)(*(int *)(iVar2 + 0xdc) + uVar9 * 0x18 + 0xc);
              if (iVar19 != 0) goto LAB_0c88bfa8;
              iStack_bc = 0;
              goto LAB_0c88bfd0;
            }
            uVar9 = uVar9 + 1;
          } while ((int)(uVar9 + uVar18) <= (int)uVar13);
        }
        if (iVar19 != 0) goto LAB_0c88bfa6;
      }
LAB_0c88c382:
      if (iVar21 < 0) {
        if (0 < iVar22) {
LAB_0c88c392:
          if (iVar22 <= -iVar21) goto LAB_0c88c3a4;
          goto LAB_0c88c02a;
        }
      }
      else if (iVar21 != 0) goto LAB_0c88c524;
      goto LAB_0c88c032;
    }
    if (iVar19 == 0) {
      if ((iVar21 != 0) && (0 < iVar16)) {
LAB_0c88c022:
        if (iStack_b8 <= iVar21) goto LAB_0c88c3a4;
        goto LAB_0c88c02a;
      }
LAB_0c88c366:
      fVar26 = (float)(longlong)iVar21;
      goto LAB_0c88c36e;
    }
    if (iVar21 != 0) {
      iStack_b8 = iVar16 - (int)((float)(longlong)iVar12 + *(float *)(iVar19 + 0x30));
LAB_0c88c524:
      if (0 < iStack_b8) goto LAB_0c88c022;
      goto LAB_0c88c032;
    }
    fVar26 = 0.0;
LAB_0c88c042:
    fVar27 = *(float *)(iVar19 + 0x30);
  }
  uVar9 = (uint)(fVar27 + fVar26);
  iVar21 = *(int *)(iVar2 + 0x20);
  iVar19 = *(int *)(iVar2 + 0x28);
  uVar3 = iVar12 + uVar9;
  if ((int)uVar18 <= (int)uVar13) {
    uVar24 = 0x1fffffff;
    uVar20 = uVar18;
    do {
      if (((uVar18 <= uVar20) && (uVar20 <= uVar13)) && ((int)uVar18 <= (int)uVar13)) {
        uVar15 = 0;
        while (*(ushort *)(iVar2 + 0xe0) != uVar15) {
          if (uVar15 == uVar20 - uVar18) {
            iVar22 = *(int *)(*(int *)(iVar2 + 0xdc) + uVar15 * 0x18 + 0xc);
            if (iVar22 != 0) {
              iVar14 = *(int *)(iVar22 + 0x28);
              iVar17 = *(int *)(iVar22 + 0x20);
              iVar10 = func_0x0c596490(iVar22,0x1000);
              if ((iVar10 != 0) &&
                 (uVar18 = (*(int *)(iVar22 + 0x20) + ((iVar14 - iVar17) + 1) / 2 + uVar3) -
                           (*(int *)(iVar2 + 0x20) + ((iVar19 - iVar21) + 1) / 2),
                 (int)((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f)) <
                 (int)((uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f)))) {
                uVar24 = uVar18;
              }
              uVar13 = *(uint *)(iVar2 + 0xb8);
            }
            break;
          }
          uVar15 = uVar15 + 1;
          if ((int)uVar13 < (int)(uVar15 + uVar18)) break;
        }
      }
      uVar20 = uVar20 + 1;
      if ((int)uVar13 < (int)uVar20) goto LAB_0c88c130;
      uVar18 = *(uint *)(iVar2 + 0xb4);
    } while( true );
  }
  goto LAB_0c88c14c;
LAB_0c88c130:
  if (uVar24 != 0x1fffffff) {
    uVar9 = uVar9 - uVar24;
    uVar3 = iVar12 + uVar9;
  }
LAB_0c88c14c:
  *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
  if ((int)(iVar23 + uVar3) < 0) {
    uVar9 = uVar9 - (iVar23 + uVar3);
  }
  if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0xb) goto LAB_0c88c276;
  if (*(int *)(iVar2 + 0x558) == 0) {
LAB_0c88c1a0:
    if (-1 < (int)uVar3) {
      if (0 < (int)uVar25) goto LAB_0c88c1ae;
      goto LAB_0c88c276;
    }
    if ((int)uVar25 < 0) {
LAB_0c88c1ae:
      puVar11 = (undefined *)0xc889f41;
      func_0x0c5961e8(iVar2);
SUB_0c5966b0:
      (*(code *)0x1c05e259)(iVar2,puVar11);
      return;
    }
    if ((int)uVar9 < 0) {
      if (0 < iVar16) goto LAB_0c88c290;
      goto LAB_0c88c306;
    }
  }
  else {
    fVar26 = (float)(longlong)(int)(uVar9 & (int)uVar9 >> 0x1f) -
             *(float *)(*(int *)(iVar2 + 0x558) + 0x30);
    if (fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) {
      if ((int)((uint)(fVar26 < -10.0) << 0x1f) < 0) goto LAB_0c88c1a0;
    }
    else if (fVar26 != 10.0 && fVar26 < 10.0 == NAN(fVar26)) goto LAB_0c88c1a0;
LAB_0c88c276:
    if ((int)uVar9 < 0) {
      if (iVar16 < 1) {
LAB_0c88c306:
        if (((iVar23 < 1) || (iVar16 == 0)) || ((int)uVar25 < 1)) goto LAB_0c88c290;
      }
      else if ((-1 < iVar23) || (-1 < (int)uVar25)) goto LAB_0c88c290;
    }
  }
  *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xfe;
  if ((0 < *(int *)(iVar2 + 0x55c)) && (iVar12 < 1)) {
    aiStack_a0[0] = 0;
    aiStack_a0[1] = 0;
    aiStack_a0[3] = 0x2cc784bc;
    aiStack_a0[2] = 0;
    aiStack_a0[4] = 0;
    FUN_0c8fb0e8(aiStack_a0);
  }
LAB_0c88c290:
  *(int *)(iVar2 + 0x55c) = iVar12;
  if (((int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0) && (*(int *)(iVar4 + 0x78) != 0)) {
    *(int *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + *(int *)(iVar4 + 0x50);
    *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + *(int *)(iVar4 + 0x54);
  }
  return;
}


