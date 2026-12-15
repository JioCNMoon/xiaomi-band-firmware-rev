// FUN_0c8fc0d8 @ 0xc8fc0d8  (thumb)

void FUN_0c8fc0d8(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iStack_27c;
  int iStack_278;
  undefined1 auStack_274 [20];
  undefined4 uStack_260;
  undefined1 auStack_248 [8];
  uint uStack_240;
  int iStack_238;
  undefined4 uStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_1f4;
  undefined1 auStack_130 [36];
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_dc;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  func_0x0c596e18(auStack_274,0,0x2c);
  func_0x0c596e18(auStack_248,0,0x118);
  func_0x0c596e18(auStack_130,0,0x118);
  FUN_0c870834(auStack_248);
  FUN_0c870834(auStack_130);
  iVar4 = *param_1;
  if (iVar4 == 0) goto LAB_0c8fc14e;
  iVar2 = *param_2;
  if (*(int *)(iVar4 + 0x14) != 0x100000) {
    if (iVar2 == 0) goto LAB_0c8fc14e;
    if (*(short *)(iVar2 + 0x16) == 0x10) {
      if ((*(char *)(iVar2 + 0x24) == '\x02') && (*(short *)(iVar2 + 0x14) == 0)) {
        if (((*(short *)(iVar4 + 0x16) != 1) && ((int *)param_1[3] != (int *)0x0)) &&
           (*(int *)param_1[3] == 0)) {
          piVar7 = (int *)param_2[3];
          if (piVar7 == (int *)0x0) goto LAB_0c8fc1d0;
          if (*piVar7 != 0) goto LAB_0c8fc304;
          iVar4 = *(int *)(iVar2 + 0x1c);
          iVar2 = *(int *)(iVar2 + 0x20);
          FUN_0c9042c0(0xb,0,auStack_274,auStack_248,auStack_130,0);
          FUN_0c8fbe4c(&iStack_27c,&iStack_278);
          if (iStack_278 < 1) {
            iVar3 = iStack_27c;
            iStack_278 = iStack_27c;
            if (0 < iStack_27c) goto LAB_0c8fc37a;
          }
          else {
            iVar3 = iStack_278;
            if ((iStack_27c < 1) || (iVar3 = iStack_27c, 0 < iStack_278)) {
LAB_0c8fc37a:
              iStack_27c = iVar3;
              iVar3 = iStack_27c;
              if (iStack_278 <= iStack_27c) {
                iVar3 = iStack_278;
              }
            }
            uStack_240 = (uint)(iVar3 << 8) / 0x150;
          }
          iStack_238 = iVar4 + iStack_27c / 2 + -0xa8;
          iStack_230 = iVar2 + iStack_278 / 2 + -0xf0;
          uStack_234 = 0;
          uStack_22c = 0;
          uStack_224 = 0xa8;
          uStack_220 = 0xf0;
          *(undefined4 *)param_1[3] = uStack_260;
          if (*(int *)(param_1[3] + 4) == 0) {
            *(undefined1 **)(param_1[3] + 4) = auStack_248;
          }
        }
      }
      else if (*(short *)(iVar4 + 0x16) == 0x10) goto LAB_0c8fc2a0;
      goto LAB_0c8fc14e;
    }
    if (*(short *)(iVar4 + 0x16) == *(short *)(iVar2 + 0x16)) {
LAB_0c8fc2a0:
      piVar5 = (int *)param_1[3];
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        piVar7 = (int *)param_2[3];
        if (piVar7 == (int *)0x0) goto LAB_0c8fc1d0;
        if (*piVar7 != 0) goto LAB_0c8fc304;
        puVar6 = (undefined1 *)piVar5[1];
        if ((puVar6 == (undefined1 *)0x0) ||
           (puVar1 = (undefined1 *)piVar7[1], puVar1 == (undefined1 *)0x0)) {
          puVar6 = auStack_248;
          puVar1 = auStack_130;
        }
        FUN_0c9042c0(0,0,0,puVar6,puVar1,0);
        *(undefined **)param_1[3] = &UNK_0c871fa5;
        *(undefined **)param_2[3] = &UNK_0c872075;
      }
      goto LAB_0c8fc14e;
    }
    if (((*(short *)(iVar4 + 0x16) != 1) || ((int *)param_1[3] == (int *)0x0)) ||
       (*(int *)param_1[3] != 0)) goto LAB_0c8fc14e;
    piVar7 = (int *)param_2[3];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 == 0) {
        iStack_10c = *(int *)(iVar4 + 0x1c);
        iStack_108 = *(int *)(iVar4 + 0x20);
        uStack_1f4 = FUN_0c870bf4();
        uStack_dc = FUN_0c870bf4();
        FUN_0c8fbff8(auStack_248,auStack_130);
        if ((iStack_10c == 0x7fffffff) || (iStack_108 == 0x7fffffff)) {
          iStack_10c = 0xa8;
          iStack_108 = 0xf0;
        }
        FUN_0c9042c0(3,0,auStack_274,auStack_248,auStack_130,0);
        goto LAB_0c8fc42e;
      }
      goto LAB_0c8fc304;
    }
LAB_0c8fc1d0:
    if (param_2[1] == 0) goto LAB_0c8fc184;
    uStack_dc = FUN_0c870bf4();
    goto LAB_0c8fc1dc;
  }
  if ((iVar2 == 0) || (*(short *)(iVar2 + 0x16) != 1)) {
    if (((int *)param_1[3] == (int *)0x0) || (*(int *)param_1[3] != 0)) goto LAB_0c8fc14e;
    piVar7 = (int *)param_2[3];
    if (piVar7 == (int *)0x0) goto LAB_0c8fc1d0;
    if (*piVar7 == 0) {
      if (*(char *)(iVar4 + 0x24) == '\x02') {
        uStack_1f4 = FUN_0c870bf4();
        uStack_dc = FUN_0c870bf4();
        FUN_0c8fbebc(*(undefined4 *)(*param_1 + 0x1c),*(undefined4 *)(*param_1 + 0x20),auStack_274,
                     auStack_248,auStack_130);
LAB_0c8fc42e:
        FUN_0c8fbf7c(auStack_274,param_1,param_2,auStack_248,auStack_130);
        FUN_0c870c58(uStack_1f4);
        FUN_0c870c58(uStack_dc);
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccd5da8,0x2ccd5d7c,0x2ce050ac);
      if ((*(int *)(param_1[3] + 4) == 0) || (*(int *)(param_2[3] + 4) == 0)) {
        FUN_0c9042c0(8,0,0,auStack_248,auStack_130,0);
      }
      else {
        FUN_0c9042c0(8,0,0,*(int *)(param_1[3] + 4),*(int *)(param_2[3] + 4),0);
      }
      *(undefined **)param_1[3] = &UNK_0c87229d;
      *(undefined **)param_2[3] = &UNK_0c8725b5;
      if (*(int *)(param_1[3] + 4) == 0) {
        *(undefined1 **)(param_1[3] + 4) = auStack_248;
      }
      piVar7 = (int *)param_2[3];
      if (piVar7[1] == 0) {
        piVar7[1] = (int)auStack_130;
        goto LAB_0c8fc14e;
      }
    }
LAB_0c8fc304:
    if (param_2[1] != 0) {
      uStack_dc = FUN_0c870bf4();
      goto LAB_0c8fc15e;
    }
  }
  else {
    if (*(short *)(iVar4 + 0x16) == 1) goto LAB_0c8fc2a0;
LAB_0c8fc14e:
    if (param_2[1] != 0) {
      piVar7 = (int *)param_2[3];
      uStack_dc = FUN_0c870bf4();
      if (piVar7 != (int *)0x0) {
LAB_0c8fc15e:
        if (*piVar7 != 0) {
          if (piVar7[1] != 0) {
            func_0x0c595e30(auStack_130,piVar7[1],0x118);
          }
          (*(code *)*piVar7)(param_2[1],param_2[2],auStack_130);
          goto LAB_0c8fc184;
        }
      }
LAB_0c8fc1dc:
      FUN_0c8721f0(param_2[1],param_2[2],auStack_130);
      iVar4 = param_1[1];
      goto joined_r0x0c8fc186;
    }
  }
LAB_0c8fc184:
  iVar4 = param_1[1];
joined_r0x0c8fc186:
  if (iVar4 != 0) {
    piVar7 = (int *)param_1[3];
    uStack_1f4 = FUN_0c870bf4();
    if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
      FUN_0c872144(param_1[1],param_1[2],auStack_248);
    }
    else {
      if (piVar7[1] != 0) {
        func_0x0c595e30(auStack_248,piVar7[1],0x118);
      }
      (*(code *)*piVar7)(param_1[1],param_1[2],auStack_248);
    }
  }
  FUN_0c870c58(uStack_dc);
  FUN_0c870c58(uStack_1f4);
  return;
}


