//  @ 0xc456a8c  (thumb)

int FUN_0c456a8c(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  undefined8 uVar20;
  char cStack_3e;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  int iStack_38;
  int aiStack_34 [2];
  
  iVar15 = *(int *)(param_1 + 0xc);
  if ((*(char *)(iVar15 + 0xb0) == '\x02') && (*(char *)(iVar15 + 0x206) == '\0')) {
    iVar6 = FUN_0c451b3c(param_1,iVar15,1,iVar15 + 0x206);
    if (iVar6 != 0) {
      if (-1 < (int)((uint)*(byte *)(iVar15 + 0x208) << 0x19)) {
        *(byte *)(iVar15 + 0x208) = *(byte *)(iVar15 + 0x208) | 0x40;
        return iVar6;
      }
      return iVar6;
    }
    if (*(char *)(iVar15 + 0x206) == '\0') {
      return 0;
    }
  }
  if ((*(byte *)(iVar15 + 0x208) & 9) != 9) {
    return 0;
  }
  if ((int)((uint)*(byte *)(iVar15 + 0x209) << 0x1e) < 0) {
    iVar6 = *(int *)(iVar15 + 0x74);
  }
  else {
    iVar6 = *(int *)(iVar15 + 0x5c);
  }
  puVar1 = (undefined4 *)(iVar15 + 0x2d4);
  if ((*(byte *)(iVar15 + 0x209) & 4) == 0) {
    puVar1 = (undefined4 *)(iVar15 + 0x2d0);
  }
  uVar9 = *puVar1;
  iVar15 = *(int *)(param_1 + 0xc);
  if ((*(int *)(iVar15 + 0x2ac) == 0) && (iVar11 = func_0x0c13c6f4(param_1), iVar11 != 0)) {
    return iVar11;
  }
  iVar17 = *(int *)(param_1 + 0xc);
  uStack_3c = 0;
  uVar10 = *(undefined4 *)(iVar17 + 0x130);
  iVar16 = *(int *)(iVar17 + 0x2ac);
  iVar11 = *(int *)(param_1 + 0x124);
  if ((iVar16 == 0) || (1 < *(byte *)(iVar16 + 0x1f0))) {
LAB_0c456afa:
    iVar14 = *(int *)(iVar15 + 0x2ac);
    if (iVar14 != 0) {
      if (*(byte *)(iVar14 + 0x1f0) < 2) goto LAB_0c456b10;
      iVar14 = 0;
    }
  }
  else {
    *(byte *)(iVar17 + 0x208) = *(byte *)(iVar17 + 0x208) & 0xef;
LAB_0c456b86:
    if (*(char *)(iVar16 + 0x1f0) == '\0') {
      func_0x0c12d600(param_1,0x2c77daf7,iVar6,uVar9);
      (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x118));
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(iVar16 + 0x1cc) = 0;
      *(undefined4 *)(iVar16 + 0x1d0) = 0;
      *(undefined4 *)(iVar16 + 0x1d4) = 0;
      *(undefined4 *)(iVar16 + 0x1d8) = 0x100000;
      if (iVar6 == *(int *)(iVar17 + 0x5c)) {
        if (-1 < (int)((uint)*(byte *)(iVar17 + 0x209) << 0x1c)) goto LAB_0c456c24;
LAB_0c456bdc:
        uVar5 = 0x2c5e8fe6;
        uVar13 = 0x2c79d351;
      }
      else {
        iVar3 = func_0x0c0667a4(iVar6,0x3a);
        if (iVar3 != 0) goto LAB_0c456bdc;
LAB_0c456c24:
        uVar5 = 0x2c62996e;
        uVar13 = uVar5;
      }
      iVar3 = func_0x0c137094(0x2c77db1c,uVar5,iVar6,uVar13,uVar9);
      if (iVar3 == 0) {
LAB_0c456c1c:
        iVar14 = 0x1b;
        goto LAB_0c457358;
      }
      iVar4 = func_0x0c12d8a4(param_1,iVar17,0x2c6560a3,4);
      if (iVar4 == 0) {
        iVar4 = func_0x0c137094(0x2c77db26,iVar3);
        if (iVar4 == 0) {
          (*pcRam200a19cc)(iVar3);
          goto LAB_0c456c1c;
        }
      }
      else {
        iVar4 = 0;
      }
      iVar14 = func_0x0c12ed94(param_1,iVar17,0x2c77dcfe,0,iVar3,1);
      if (iVar14 == 0) {
        iVar8 = *(int *)(param_1 + 0xc54);
        iVar14 = iVar4;
        if (iVar4 == 0) {
          iVar14 = 0x2c62996e;
        }
        if (iVar8 == 0) {
          iVar8 = 0x2c62996e;
        }
        uVar13 = 0x2c656166;
        iVar19 = iVar16 + 0x1cc;
        if (*(char *)(iVar17 + 0xb0) != '\x01') {
          uVar13 = 0x2c65c5cf;
        }
        iVar14 = func_0x0c13c7d0(iVar19,0x2c77db31,iVar3,uVar13,iVar14,iVar8);
        if ((((iVar14 == 0) &&
             ((((iVar14 = func_0x0c12d8a4(param_1,iVar17,0x2c6560d3,10), iVar14 != 0 ||
                (*(int *)(param_1 + 0x554) == 0)) ||
               (iVar14 = func_0x0c13c7d0(iVar19,0x2c6541a0), iVar14 == 0)) &&
              ((iVar14 = func_0x0c12d8a4(param_1,iVar17,0x2c656282,0x10), iVar14 != 0 ||
               (iVar14 = func_0x0c13bfb4(iVar19,0x2c656081,0x1e), iVar14 == 0)))))) &&
            (iVar14 = func_0x0c12efac(param_1,1,iVar19), iVar14 == 0)) &&
           (iVar14 = func_0x0c13bfb4(iVar19,0x2c77f9e2,2), iVar14 == 0)) {
          iVar14 = FUN_0c451c58(iVar19,param_1,param_1 + 0xcb0);
          *(undefined4 *)(iVar16 + 0x1e0) = 0;
          if (iVar14 == 0) goto LAB_0c457322;
        }
        func_0x0c12f298(param_1,0x2c77db4a);
      }
LAB_0c457322:
      (*pcRam200a19cc)(iVar4);
      (*pcRam200a19cc)(iVar3);
      if (iVar14 != 0) goto LAB_0c457358;
      *(undefined1 *)(iVar16 + 0x1f0) = 1;
    }
    uVar20 = func_0x0c1242f4(param_1,0,1);
    if ((int)((ulonglong)uVar20 >> 0x20) < (int)(uint)((int)uVar20 == 0)) {
      func_0x0c12f298(param_1,0x2c77db6a);
      iVar14 = 0x1c;
      goto LAB_0c457358;
    }
    iVar3 = func_0x0c13d28c(iVar17,0);
    if (((iVar3 == 0) &&
        ((iVar3 = FUN_0c451e08(*(undefined4 *)(iVar17 + 0x130),0xffffffff,0,0), iVar3 < 1 ||
         (-1 < iVar3 << 0x1f)))) && (*(char *)(iVar11 + 0x1a0) == '\0')) goto LAB_0c456afa;
    if (*(char *)(iVar11 + 0x1a0) == '\x01') {
      if (*(int *)(iVar16 + 0x1dc) == 0) {
        *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x838);
        iVar14 = func_0x0c1272e0(param_1,*(undefined4 *)(param_1 + 0x490),aiStack_34);
        if (iVar14 != 0) goto LAB_0c457358;
        *(int *)(iVar16 + 0x1dc) = aiStack_34[0];
      }
      if (*(int *)(iVar16 + 0x1dc) != 0) {
        iVar14 = func_0x0c12d4ee(param_1,*(undefined4 *)(iVar17 + 0x24c),
                                 *(undefined4 *)(param_1 + 0x120),*(int *)(iVar16 + 0x1dc),
                                 aiStack_34);
        if (iVar14 == 0) {
          func_0x0c12d58c(param_1,2,*(undefined4 *)(param_1 + 0x120),aiStack_34[0]);
        }
        *(int *)(iVar16 + 0x1dc) = *(int *)(iVar16 + 0x1dc) - aiStack_34[0];
        *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + aiStack_34[0];
        if (iVar14 == 0) goto LAB_0c456afa;
        goto LAB_0c457358;
      }
      *(undefined1 *)(iVar11 + 0x1a0) = 0;
    }
LAB_0c456ed2:
    if (*(char *)(iVar16 + 0x1e4) == '\0') {
      bVar2 = false;
      goto LAB_0c456d3c;
    }
    iVar3 = func_0x0c12d536(param_1,uVar10,&cStack_3e,1,&iStack_38);
    if (iVar3 == 0x51) goto LAB_0c456afa;
    iVar4 = func_0x0c13dcf8(param_1);
    if (iVar4 != 0) goto LAB_0c45724a;
    bVar2 = false;
    if (iVar3 != 0) {
      *(undefined1 *)(iVar16 + 0x1e4) = 0;
      goto LAB_0c456d3c;
    }
    if (iStack_38 < 1) {
      if (((*(int *)(param_1 + 0x154) == 0) || (*(int *)(param_1 + 0x90c) == 0)) ||
         (*(int *)(param_1 + 0xc54) == 0)) {
        func_0x0c12f298(param_1,0x2c77dbaf);
        bVar2 = true;
      }
      else {
        *(byte *)(iVar17 + 0x208) = *(byte *)(iVar17 + 0x208) | 0x10;
        func_0x0c12d600(param_1,0x2c77db8f);
      }
      *(undefined1 *)(iVar16 + 0x1e4) = 0;
      goto LAB_0c456d3c;
    }
    if (*(char *)(iVar16 + 0x1e4) != '\x02') {
      iVar3 = func_0x0c13bfb4(iVar16 + 0x1bc,&cStack_3e,1);
      if (iVar3 != 0) {
        func_0x0c12f298(param_1,0x2c77dbd8);
        goto LAB_0c456efa;
      }
      if (cStack_3e != '\n') goto LAB_0c456ed2;
      *(int *)(iVar16 + 0x1e0) = *(int *)(iVar16 + 0x1e0) + 1;
      pcVar18 = *(char **)(iVar16 + 0x1bc);
      uVar12 = *(uint *)(iVar16 + 0x1c0);
      func_0x0c12d58c(param_1,1,pcVar18);
      if (((*(byte *)(param_1 + 0x66e) & 0x20) == 0) &&
         (iVar14 = func_0x0c12f700(param_1,*(byte *)(param_1 + 0x66c) & 1 | 10 |
                                           (*(int *)(iVar16 + 0x1e0) == 1) * '\x04',pcVar18),
         iVar14 != 0)) goto LAB_0c457358;
      uVar7 = *(uint *)(param_1 + 0xca8);
      *(uint *)(param_1 + 0xca8) = uVar7 + uVar12;
      *(uint *)(param_1 + 0xcac) =
           *(int *)(param_1 + 0xcac) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar7,uVar12);
      if ((*pcVar18 == '\r') || (*pcVar18 == '\n')) {
        if ((*(int *)(param_1 + 0xe8) == 0x197) &&
           (-1 < (int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1a))) {
          *(undefined1 *)(iVar16 + 0x1e4) = 2;
          if (*(int *)(iVar16 + 0x1e8) != 0 || *(int *)(iVar16 + 0x1ec) != 0) {
            func_0x0c12d600(param_1,0x2c77dbf3);
LAB_0c456f78:
            if (*(char *)(iVar16 + 0x1e4) == '\0') goto LAB_0c457094;
            goto LAB_0c456ed2;
          }
          if ((*(byte *)(iVar16 + 0x1f1) & 1) != 0) {
            func_0x0c12d600(param_1,0x2c77dc16);
            *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) | 8;
            if (pcVar18[1] == '\n') {
              pcVar18 = pcVar18 + 1;
            }
            iVar3 = func_0x0c135630(param_1,pcVar18 + 1,1,&iStack_38,aiStack_34);
            if (iVar3 == -1) {
              func_0x0c12d600(param_1,0x2c77dbc5);
              *(undefined1 *)(iVar16 + 0x1e4) = 0;
              *(undefined1 *)(iVar16 + 0x1f0) = 2;
            }
            goto LAB_0c456f78;
          }
          *(byte *)(iVar16 + 0x1e4) = *(byte *)(iVar16 + 0x1f1) & 1;
        }
        else {
          *(undefined1 *)(iVar16 + 0x1e4) = 0;
LAB_0c457094:
          if (*(int *)(iVar16 + 0x1e8) != 0 || *(int *)(iVar16 + 0x1ec) != 0) goto LAB_0c456ed2;
        }
        *(undefined1 *)(iVar16 + 0x1f0) = 2;
        goto LAB_0c456ed2;
      }
      iVar3 = func_0x0c12c8cc(pcVar18,0x2c654acb,0x11);
      if (((iVar3 == 0) || (*(int *)(param_1 + 0xe8) != 0x191)) &&
         ((iVar3 = func_0x0c12c8cc(pcVar18,0x2c654add,0x13), iVar3 == 0 ||
          (*(int *)(param_1 + 0xe8) != 0x197)))) {
        iVar3 = func_0x0c12c8cc(pcVar18,0x2c65497d,0xf);
        if (iVar3 == 0) {
          iVar3 = func_0x0c12eea2(pcVar18,0x2c6549e9,0xb,0x2c699c6e,5);
          if (iVar3 == 0) {
            iVar3 = func_0x0c12c8cc(pcVar18,0x2c654a6b,0x12);
            if (iVar3 == 0) {
              iVar3 = func_0x0c12eea2(pcVar18,0x2c6549e3,0x11,0x2c699c6e,5);
              if (iVar3 != 0) goto LAB_0c4570ea;
              iVar4 = param_1 + 0xe8;
              iVar3 = func_0x0c0674b4(pcVar18,0x2c77dcb2,&uStack_3c);
              if (iVar3 == 2) {
                iVar4 = *(int *)(param_1 + 0xe8);
              }
              if (iVar3 == 2) {
                *(int *)(param_1 + 0xc94) = iVar4;
              }
            }
            else {
              if (*(int *)(param_1 + 0xe8) - 200U < 100) {
                uVar13 = 0x2c77dc64;
                goto LAB_0c4570ba;
              }
              iVar3 = func_0x0c12eea2(pcVar18,0x2c654a6b,0x12,0x2c77dcaa,7);
              if (iVar3 != 0) {
                func_0x0c12d600(param_1,0x2c77dc98);
                *(byte *)(iVar16 + 0x1f1) = *(byte *)(iVar16 + 0x1f1) | 1;
                func_0x0c475744(*(undefined4 *)(param_1 + 0xc));
              }
            }
          }
          else {
LAB_0c4570ea:
            *(byte *)(iVar16 + 0x1f1) = *(byte *)(iVar16 + 0x1f1) | 2;
          }
        }
        else if (*(int *)(param_1 + 0xe8) - 200U < 100) {
          uVar13 = 0x2c77dc33;
LAB_0c4570ba:
          func_0x0c12d600(param_1,uVar13);
        }
        else {
          iVar3 = func_0x0c434888(0x2c65497d);
          func_0x0c1355b0(pcVar18 + iVar3,0,10,iVar16 + 0x1e8);
        }
      }
      else {
        iVar4 = *(int *)(param_1 + 0xe8);
        iVar3 = func_0x0c12e078(pcVar18);
        if (iVar3 == 0) goto LAB_0c456c1c;
        iVar14 = func_0x0c130390(param_1,iVar4 == 0x197,iVar3);
        (*pcRam200a19cc)(iVar3);
        if (iVar14 != 0) goto LAB_0c457358;
      }
      func_0x0c13c6e0(iVar16 + 0x1bc);
      goto LAB_0c456ed2;
    }
    iVar4 = *(int *)(iVar16 + 0x1e8);
    if (iVar4 == 0 && *(int *)(iVar16 + 0x1ec) == 0) {
      aiStack_34[0] = iVar3;
      iVar3 = func_0x0c135630(param_1,&cStack_3e,1,aiStack_34,&uStack_3d);
      if (iVar3 == -1) {
        func_0x0c12d600(param_1,0x2c77dbc5);
        *(undefined1 *)(iVar16 + 0x1e4) = 0;
        *(undefined1 *)(iVar16 + 0x1f0) = 2;
      }
      goto LAB_0c456ed2;
    }
    iVar3 = *(int *)(iVar16 + 0x1ec) + -1 + (uint)(iVar4 != 0);
    *(int *)(iVar16 + 0x1e8) = iVar4 + -1;
    *(int *)(iVar16 + 0x1ec) = iVar3;
    if ((int)(uint)(iVar4 + -1 == 0) <= iVar3) goto LAB_0c456ed2;
    *(undefined1 *)(iVar16 + 0x1e4) = 0;
    *(undefined1 *)(iVar16 + 0x1f0) = 2;
LAB_0c456d3c:
    iVar3 = func_0x0c13dcf8(param_1);
    if (iVar3 != 0) {
LAB_0c45724a:
      iVar14 = 0x2a;
      goto LAB_0c457358;
    }
    if (bVar2) goto LAB_0c456efa;
    if (99 < *(int *)(param_1 + 0xc94) - 200U) {
      iVar14 = func_0x0c12fa7c(param_1);
      if (iVar14 != 0) goto LAB_0c457358;
      if ((int)((uint)*(byte *)(iVar17 + 0x208) << 0x19) < 0) {
        *(byte *)(iVar16 + 0x1f1) = *(byte *)(iVar16 + 0x1f1) | 2;
      }
    }
    if (-1 < (int)((uint)*(byte *)(iVar16 + 0x1f1) << 0x1e)) {
      if ((*(int *)(param_1 + 0x118) == 0) ||
         ((*(char *)(iVar16 + 0x1f0) == '\x02' &&
          (func_0x0c13c6f4(param_1,1), *(int *)(param_1 + 0x118) == 0)))) goto LAB_0c456da0;
      goto LAB_0c456b86;
    }
    if (*(int *)(param_1 + 0x118) != 0) {
      func_0x0c476050(param_1,iVar17,*(undefined4 *)(iVar17 + 0x130));
      *(undefined4 *)(iVar17 + 0x130) = 0xffffffff;
    }
LAB_0c456da0:
    if (*(int *)(param_1 + 0xc94) - 200U < 100) {
      *(undefined1 *)(iVar16 + 0x1f0) = 2;
      (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc54));
      *(byte *)(param_1 + 0x910) = *(byte *)(param_1 + 0x910) & 0xfc | 1;
      *(undefined4 *)(param_1 + 0xc54) = 0;
      func_0x0c12d600(param_1,0x2c77dd06,*(undefined4 *)(param_1 + 0xc94));
      *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) & 0xf7;
      *(byte *)(iVar17 + 0x20a) = *(byte *)(iVar17 + 0x20a) & 0xfd;
      func_0x0c13bf3c(iVar16 + 0x1bc);
      goto LAB_0c456afa;
    }
    if (((int)((uint)*(byte *)(iVar16 + 0x1f1) << 0x1e) < 0) && (*(int *)(param_1 + 0x118) != 0)) {
      *(byte *)(iVar17 + 0x208) = *(byte *)(iVar17 + 0x208) | 0x10;
      func_0x0c12d600(param_1,0x2c77dcbf);
      func_0x0c13bf58(param_1);
    }
    else {
      (*pcRam200a19cc)();
      *(undefined4 *)(param_1 + 0x118) = 0;
      func_0x0c1244dc(iVar17,2);
    }
    *(undefined1 *)(iVar16 + 0x1f0) = 0;
    if ((int)((uint)*(byte *)(iVar17 + 0x208) << 0x1b) < 0) goto LAB_0c456afa;
    func_0x0c13bf3c(iVar16 + 0x1bc);
    func_0x0c12f298(param_1,0x2c77dcd7,*(undefined4 *)(param_1 + 0xe8));
LAB_0c456efa:
    iVar14 = 0x38;
  }
LAB_0c457358:
  func_0x0c13bf58(param_1);
  if (iVar14 != 0) {
    return iVar14;
  }
LAB_0c456b10:
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc54));
  *(undefined4 *)(param_1 + 0xc54) = 0;
  return 0;
}


