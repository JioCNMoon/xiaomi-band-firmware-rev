// FUN_0c15530c @ 0xc15530c  (thumb)

int * FUN_0c15530c(int *param_1,int *param_2,int *param_3,int param_4,uint *param_5,
                  undefined1 *param_6)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  bool bVar13;
  uint uStack_ac;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined2 uStack_9e;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  int iStack_90;
  undefined4 uStack_8c;
  
  uVar10 = *(uint *)(param_4 + 4) & 1;
  if (uVar10 == 0) {
    uStack_8c = -1;
    if (*(code **)(*param_1 + 0x10) == (code *)&UNK_0c2152f1) {
      param_2 = (int *)FUN_0c154dc0(param_2,param_3,param_4,param_5,&uStack_8c);
    }
    else {
      param_2 = (int *)(**(code **)(*param_1 + 0x10))();
    }
    if ((uStack_8c == 0) || (uStack_8c == 1)) {
      *param_6 = (char)uStack_8c;
      return param_2;
    }
    *param_6 = 1;
    *param_5 = 4;
  }
  else {
    FUN_0c14bd84(&uStack_8c,param_4);
    rCF(uStack_8c);
    FUN_0c150fa0(&uStack_8c);
    FUN_0c14bd84(&uStack_8c,param_4);
    piVar2 = (int *)FUN_0c151908(&uStack_8c,0x200f7144);
    FUN_0c150fa0(&uStack_8c);
    if (*(code **)(*piVar2 + 0x18) == (code *)&UNK_0c20fa21) {
      uStack_9f = 0;
      uStack_a4 = CONCAT31((int3)uRam2cbab0a0,8);
      uStack_a0 = (undefined1)((uint)uRam2cbab0a0 >> 0x18);
    }
    else {
      (**(code **)(*piVar2 + 0x18))(&uStack_a4,piVar2);
    }
    puVar11 = &uStack_a4;
    if (*(code **)(*piVar2 + 0x1c) == (code *)&UNK_0c20fa45) {
      uStack_92 = 0;
      uStack_98 = CONCAT31((int3)uRam2cb96a90,10);
      uStack_94 = (undefined1)((uint)uRam2cb96a90 >> 0x18);
      uStack_93 = uRam2cb96a94;
    }
    else {
      (**(code **)(*piVar2 + 0x1c))(&uStack_98,piVar2);
    }
    if ((int)((uStack_a4 & 0xff) << 0x1f) < 0) {
      uVar7 = CONCAT22(uStack_9e,CONCAT11(uStack_9f,uStack_a0));
    }
    else {
      uVar7 = (uStack_a4 & 0xff) >> 1;
    }
    uStack_ac = uVar10;
    if (uVar7 != 0) {
      uStack_ac = 0;
    }
    uVar8 = uStack_98 & 0xff;
    if (uVar7 != 0) {
      uVar10 = 2;
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
    }
    if ((int)(uVar8 << 0x1f) < 0) {
      uVar5 = CONCAT13(uStack_91,CONCAT12(uStack_92,CONCAT11(uStack_93,uStack_94)));
    }
    else {
      uVar5 = uStack_98 >> 1 & 0x7f;
    }
    if (uVar5 == 0) {
      uVar10 = uVar10 - 1;
      uStack_ac = uStack_ac + 1;
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    uStack_8c._0_2_ = CONCAT11(uVar4,(byte)uStack_8c);
    if (param_2 != (int *)0x0) {
      uVar5 = 0;
      goto LAB_0c15547a;
    }
    uVar5 = 0;
    if (param_3 != (int *)0x0) {
LAB_0c155446:
      if ((param_3[3] == param_3[4]) &&
         (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 == -1)) goto LAB_0c155672;
      param_2 = (int *)0x0;
      while (uVar10 != 0) {
        pcVar6 = (char *)param_2[3];
        if (pcVar6 == (char *)param_2[4]) {
          cVar1 = (**(code **)(*param_2 + 0x24))(param_2);
          uVar8 = uVar5;
          goto LAB_0c155462;
        }
LAB_0c155460:
        cVar1 = *pcVar6;
        uVar8 = uVar5;
LAB_0c155462:
        uVar9 = uStack_8c >> 8 & 0xff;
        uVar5 = uVar8 + 1;
        if (uVar7 == 1) {
          if ((int)(uStack_a4 << 0x1f) < 0) {
            if (*(char *)(iStack_9c + uVar8) != cVar1) goto LAB_0c155560;
            if (CONCAT22(uStack_9e,CONCAT11(uStack_9f,uStack_a0)) == uVar5) goto LAB_0c15567e;
LAB_0c155662:
            uVar12 = uVar9;
            if (uVar9 != 1) goto LAB_0c15558c;
LAB_0c15556e:
            if ((int)(uStack_98 << 0x1f) < 0) goto LAB_0c1555fc;
LAB_0c155574:
            uVar7 = uVar12;
            if (*(char *)((int)puVar11 + 0xd) != cVar1) goto LAB_0c15557e;
            uVar8 = (uStack_98 & 0xff) >> 1;
joined_r0x0c15560a:
            if (uVar8 == uVar5) {
              uVar10 = uVar10 - 1;
              uStack_ac = uStack_ac + 1;
              uStack_8c._0_2_ = CONCAT11(2,(byte)uStack_8c);
              uVar9 = 2;
              goto LAB_0c15558c;
            }
            iVar3 = param_2[3];
            uVar9 = 1;
            uVar8 = 1;
            if (iVar3 == param_2[4]) goto LAB_0c155618;
LAB_0c155594:
            param_2[3] = iVar3 + 1;
          }
          else {
            if (*(char *)((int)puVar11 + 1) != cVar1) {
LAB_0c155560:
              bVar13 = uVar9 != 1;
              uVar7 = 0;
              uVar9 = 0;
              uVar10 = uVar10 - 1;
              uVar12 = uVar9;
              if (bVar13) goto LAB_0c155476;
              goto LAB_0c15556e;
            }
            if ((uStack_a4 >> 1 & 0x7f) != uVar5) goto LAB_0c155662;
LAB_0c15567e:
            uStack_ac = uStack_ac + 1;
            uVar10 = uVar10 - 1;
            if (uVar9 == 1) {
              uVar12 = 2;
              goto LAB_0c15556e;
            }
            uVar7 = 2;
LAB_0c15558c:
            iVar3 = param_2[3];
            uVar8 = uVar9;
            if (iVar3 != param_2[4]) goto LAB_0c155594;
LAB_0c155618:
            (**(code **)(*param_2 + 0x28))(param_2);
            uVar9 = uVar8;
          }
          if (1 < uVar10 + uStack_ac) {
            if (uVar7 == 2) {
              if ((int)(uStack_a4 << 0x1f) < 0) {
                uVar8 = CONCAT22(uStack_9e,CONCAT11(uStack_9f,uStack_a0));
              }
              else {
                uVar8 = uStack_a4 >> 1 & 0x7f;
              }
              if (uVar8 != uVar5) {
                uVar7 = 0;
                uStack_ac = uStack_ac - 1;
              }
            }
            if (uVar9 == 2) {
              if ((int)(uStack_98 << 0x1f) < 0) {
                uVar8 = CONCAT13(uStack_91,CONCAT12(uStack_92,CONCAT11(uStack_93,uStack_94)));
              }
              else {
                uVar8 = uStack_98 >> 1 & 0x7f;
              }
              if (uVar8 != uVar5) {
                uStack_ac = uStack_ac - 1;
                uStack_8c._0_2_ = (ushort)(byte)uStack_8c;
              }
            }
          }
        }
        else if (uVar9 == 1) {
          uVar9 = 0;
          uVar12 = uVar7;
          if (-1 < (int)(uStack_98 << 0x1f)) goto LAB_0c155574;
LAB_0c1555fc:
          uVar7 = uVar12;
          if (*(char *)(iStack_90 + uVar8) == cVar1) {
            uVar8 = CONCAT13(uStack_91,CONCAT12(uStack_92,CONCAT11(uStack_93,uStack_94)));
            goto joined_r0x0c15560a;
          }
LAB_0c15557e:
          uVar10 = uVar10 - 1;
          uStack_8c._0_2_ = (ushort)(byte)uStack_8c;
          bVar13 = uVar9 != 0;
          uVar9 = 0;
          if (bVar13) goto LAB_0c15558c;
        }
LAB_0c155476:
        puVar11 = (undefined4 *)((int)puVar11 + 1);
LAB_0c15547a:
        pcVar6 = (char *)param_2[3];
        if (pcVar6 != (char *)param_2[4]) {
          if (param_3 != (int *)0x0) goto LAB_0c15548a;
          if (uVar10 == 0) goto LAB_0c1554a6;
          goto LAB_0c155460;
        }
        iVar3 = (**(code **)(*param_2 + 0x24))(param_2);
        if (iVar3 == -1) {
          if (param_3 != (int *)0x0) goto LAB_0c155446;
          goto LAB_0c155672;
        }
        if (param_3 == (int *)0x0) goto LAB_0c155548;
LAB_0c15548a:
        if (param_3[4] != param_3[3]) goto LAB_0c1554a6;
        iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
        if (iVar3 != -1) break;
LAB_0c155548:
        param_3 = (int *)0x0;
      }
      if (param_2 != (int *)0x0) {
LAB_0c1554a6:
        if ((param_2[3] == param_2[4]) &&
           (iVar3 = (**(code **)(*param_2 + 0x24))(param_2), iVar3 == -1)) goto LAB_0c15563e;
        if ((param_3 == (int *)0x0) ||
           ((param_3[3] == param_3[4] &&
            (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 == -1)))) goto LAB_0c15564e;
LAB_0c1554d0:
        uVar8 = uStack_98 & 0xff;
        goto LAB_0c1554d2;
      }
LAB_0c15563e:
      if (param_3 != (int *)0x0) {
        if ((param_3[3] != param_3[4]) ||
           (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1)) {
          param_2 = (int *)0x0;
LAB_0c15564e:
          uVar8 = uStack_98 & 0xff;
          goto LAB_0c1554e2;
        }
        param_2 = (int *)0x0;
        goto LAB_0c1554d0;
      }
LAB_0c155672:
      uVar8 = uStack_98 & 0xff;
    }
    param_2 = (int *)0x0;
LAB_0c1554d2:
    *param_5 = *param_5 | 2;
LAB_0c1554e2:
    if (uVar7 == 2) {
      uVar4 = 1;
    }
    else if (uStack_8c._1_1_ == '\x02') {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      *param_5 = *param_5 | 4;
    }
    *param_6 = uVar4;
    if ((int)(uVar8 << 0x1f) < 0) {
      FUN_0c688864(iStack_90,uStack_98 & 0xfffffffe);
    }
    if ((int)(uStack_a4 << 0x1f) < 0) {
      FUN_0c688864(iStack_9c,uStack_a4 & 0xfffffffe);
      return param_2;
    }
  }
  return param_2;
}


