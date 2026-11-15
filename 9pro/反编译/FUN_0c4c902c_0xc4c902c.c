//  @ 0xc4c902c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c9438: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c941a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c9180: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c942e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c9652: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c9572: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c9640: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c95fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c9636: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c959c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c960e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c9616: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c949e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c947e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c955a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c9482) */
/* WARNING: Removing unreachable block (ram,0x0c4c94a2) */
/* WARNING: Removing unreachable block (ram,0x0c4c961a) */
/* WARNING: Removing unreachable block (ram,0x0c4c9612) */
/* WARNING: Removing unreachable block (ram,0x0c4c95a0) */
/* WARNING: Removing unreachable block (ram,0x0c4c963a) */
/* WARNING: Removing unreachable block (ram,0x0c4c9600) */
/* WARNING: Removing unreachable block (ram,0x0c4c9644) */
/* WARNING: Removing unreachable block (ram,0x0c4c9576) */
/* WARNING: Removing unreachable block (ram,0x0c4c9656) */
/* WARNING: Removing unreachable block (ram,0x0c4c9432) */
/* WARNING: Removing unreachable block (ram,0x0c4c9184) */
/* WARNING: Removing unreachable block (ram,0x0c4c941e) */
/* WARNING: Removing unreachable block (ram,0x0c4c943c) */
/* WARNING: Removing unreachable block (ram,0x0c4c955e) */

void FUN_0c4c902c(int param_1,ushort *param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  code *pcVar8;
  int unaff_r7;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 in_lr;
  undefined8 uVar13;
  int aiStack_b8 [3];
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined1 uStack_89;
  uint uStack_88;
  undefined1 auStack_84 [20];
  undefined1 auStack_70 [32];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar4 = aiStack_b8;
  iVar9 = *(int *)(param_1 + 4);
  puVar6 = param_3;
  uStack_a4 = FUN_0c4c73a8();
  iVar1 = FUN_0c4c7288(param_1);
  if (iVar1 < 2) {
    if (iVar1 < 0) {
      return;
    }
    if (param_3 != (undefined4 *)0x1a) {
      if (param_3 != (undefined4 *)0x1b) {
        return;
      }
      iVar1 = func_0x0c4ca1c8(0x2c7b0960);
      if (iVar1 == 0) {
        uStack_89 = 8;
        FUN_0c4c6878(uStack_a4,0x1b,3,&uStack_89);
        uVar7 = 8;
        goto LAB_0c4c90ca;
      }
      puVar6 = (undefined4 *)0x1a;
      uVar2 = 0x2c7b0bb0;
      in_lr = 0xc4c9433;
      piVar4 = aiStack_b8;
      goto SUB_0c0ec318;
    }
    param_4 = (uint)*param_2;
    if (param_4 == 0x1f) {
      miwear_rcvr_unlock_data(iVar9,10000);
      if (*(char *)(iVar9 + 0x18) == '\0') {
        uStack_98 = 0x20;
        param_4 = 0;
      }
      else {
        param_4 = (uint)(byte)(*(char *)(iVar9 + 0x99) + 0x20);
        uStack_98 = param_4;
      }
      iVar1 = func_0x0c0e0a8c(uStack_98);
      if (iVar1 == 0) {
        uVar13 = func_0x0c4ca1c8(0x2c7b0960);
        param_3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          uVar2 = 0x2c7b0994;
          in_lr = 0xc4c955f;
          goto SUB_0c0ec318;
        }
      }
      else {
        iVar10 = iVar9 + 0x9a;
        func_0x0c4349f0(iVar10,*(int *)(param_2 + 4) + 2,0x10);
        iRam200ee420 = func_0x0c0eb6d8();
        iStack_9c = iVar1 + 0x10;
        iStack_a0 = iVar9 + 0xbc;
        iVar11 = iVar9 + 0xaa;
        func_0x0c4349f0(iVar1,iVar11);
        func_0x0c4349f0(iStack_9c,iVar10,0x10);
        aiStack_b8[2] = iStack_a0;
        uStack_ac = 0x40;
        aiStack_b8[1] = 0xb;
        aiStack_b8[0] = 0x2c7b0d70;
        param_4 = 0x20;
        func_0x0c0e8b98(iVar9 + 0xfc,0x10,iVar1);
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (4 < uVar5) {
          iVar1 = func_0x0c0eb6d8();
          param_3 = (undefined4 *)0x2c7afba8;
          puVar6 = (undefined4 *)(iVar1 - iRam200ee420);
          uVar2 = 0x2c7b09c4;
          in_lr = 0xc4c9483;
          piVar4 = aiStack_b8;
          goto SUB_0c0ec318;
        }
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (4 < uVar5) {
          func_0x0c0ebcfc(0x2c7b09f0,iVar9 + 0xfc,0x10);
        }
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (4 < uVar5) {
          func_0x0c0ebcfc(0x2c7afbd8,iVar11,0x10);
        }
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (4 < uVar5) {
          func_0x0c0ebcfc(0x2c7afbf0,iVar10,0x10);
        }
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (4 < uVar5) {
          func_0x0c0ebcfc(0x2c7afc08,iStack_a0,0x10);
        }
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (4 < uVar5) {
          func_0x0c0ebcfc(0x2c7afc28,iVar9 + 0xcc,0x10);
        }
        iRam200ee420 = func_0x0c0eb6d8();
        func_0x0c4349f0(iVar1,iVar10,0x10);
        func_0x0c4349f0(iStack_9c,iVar11,0x10);
        if (*(char *)(iVar9 + 0x18) != '\0') {
          iStack_94 = iVar9 + 0x19;
          func_0x0c4349f0(iVar1 + 0x20,iStack_94,*(undefined1 *)(iVar9 + 0x99));
          uVar5 = func_0x0c4ca1c8(0x2c7b0960);
          if (4 < uVar5) {
            func_0x0c0ebcfc(0x2c7b0a04,iStack_94,*(undefined1 *)(iVar9 + 0x99));
          }
        }
        uVar12 = uStack_98 & 0xffff;
        param_4 = uVar12;
        aiStack_b8[0] = iVar1;
        func_0x0c0e8cf4(iStack_a0,0x10,iVar1);
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (4 < uVar5) {
          iVar1 = func_0x0c0eb6d8();
          param_4 = 0x200ee420;
          param_3 = (undefined4 *)0x2c7afc58;
          puVar6 = (undefined4 *)(iVar1 - iRam200ee420);
          uVar2 = 0x2c7b09c4;
          in_lr = 0xc4c94a3;
          piVar4 = aiStack_b8;
          goto SUB_0c0ec318;
        }
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (4 < uVar5) {
          func_0x0c0ebcfc(0x2c7afd14,iVar1,0x20);
        }
        puVar6 = (undefined4 *)0x20;
        iVar3 = func_0x0c06674e(*(int *)(param_2 + 6) + 2,iVar1);
        if (iVar3 == 0) {
          piVar4 = (int *)FUN_0c4c7044();
          if (piVar4 == (int *)0x0) {
            uVar13 = func_0x0c4ca1c8(0x2c7b0960);
            param_3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 != 0) {
              uVar2 = 0x2c7b0a4c;
              in_lr = 0xc4c9613;
              piVar4 = aiStack_b8;
              goto SUB_0c0ec318;
            }
          }
          else {
            iRam200ee420 = func_0x0c0eb6d8();
            func_0x0c4349f0(iVar1,iVar11,0x10);
            func_0x0c4349f0(iStack_9c,iVar10,0x10);
            if (*(char *)(iVar9 + 0x18) != '\0') {
              iStack_9c = iVar9 + 0x19;
              func_0x0c4349f0(iVar1 + 0x20,iStack_9c,*(undefined1 *)(iVar9 + 0x99));
              uVar5 = func_0x0c4ca1c8(0x2c7b0960);
              if (4 < uVar5) {
                func_0x0c0ebcfc(0x2c7b0a04,iStack_9c,*(undefined1 *)(iVar9 + 0x99));
              }
            }
            aiStack_b8[0] = iVar1;
            func_0x0c0e8cf4(iVar9 + 0xcc,0x10,iVar1,uVar12);
            uVar5 = func_0x0c4ca1c8(0x2c7b0960);
            if (4 < uVar5) {
              iVar1 = func_0x0c0eb6d8();
              param_4 = 0x200ee420;
              param_3 = (undefined4 *)0x2c7afc58;
              puVar6 = (undefined4 *)(iVar1 - iRam200ee420);
              uVar2 = 0x2c7b09c4;
              in_lr = 0xc4c95a1;
              piVar4 = aiStack_b8;
              goto SUB_0c0ec318;
            }
            uVar5 = func_0x0c4ca1c8(0x2c7b0960);
            if (4 < uVar5) {
              func_0x0c0ebcfc(0x2c7afd14,iVar1,0x20);
            }
            func_0x0c4349f0(*piVar4 + 2,iVar1,0x20);
            iVar10 = func_0x0c0e7820(auStack_70,0x1f);
            if (iVar10 != 0) {
              func_0x0c0669b4(auStack_70,0x2c7b0a88);
            }
            uStack_4c = uRam2c7b0d00;
            uStack_44 = uRam2c7b0d08;
            uStack_40 = uRam2c7b0d0c;
            uStack_3c = uRam2c7b0d10;
            uStack_38 = uRam2c7b0d14;
            uStack_34 = uRam2c7b0d18;
            puVar6 = &uStack_50;
            uStack_30 = uRam2c7b0d1c;
            uStack_2c = uRam2c7b0d20;
            uStack_88 = 0;
            uStack_50 = CONCAT31((int3)((uint)uRam2c7b0cfc >> 8),2);
            param_4 = uRam2c7b0d18;
            puStack_48 = auStack_70;
            iVar10 = func_0x0c513950(&uStack_88,0x2c7c5ddc);
            if (iVar10 == 0) {
              uVar13 = func_0x0c4ca1c8(0x2c7b0960);
              param_3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 0) {
                uVar2 = 0x2c7b0a90;
                in_lr = 0xc4c963b;
                piVar4 = aiStack_b8;
                goto SUB_0c0ec318;
              }
              uStack_89 = 100;
              goto LAB_0c4c944c;
            }
            func_0x0c5131a8(auStack_84,piVar4[1] + 2,uStack_88);
            func_0x0c5138d0(auStack_84,0x2c7c5ddc,&uStack_50);
            func_0x0c4c9e1c(param_1 + 0x7c,iStack_a0);
            iRam200ee420 = func_0x0c0eb6d8();
            aiStack_b8[0] = piVar4[1] + 2;
            param_4 = 0;
            uVar5 = func_0x0c4c9e8c(*(undefined4 *)(param_1 + 0xcc),aiStack_b8[0],uStack_88 & 0xffff
                                   );
            uVar12 = func_0x0c4ca1c8(0x2c7b0960);
            param_3 = (undefined4 *)(uVar5 & 0xff);
            if (4 < uVar12) {
              iVar1 = func_0x0c0eb6d8();
              param_3 = (undefined4 *)0x2c7b0acc;
              puVar6 = (undefined4 *)(iVar1 - iRam200ee420);
              uVar2 = 0x2c7b09c4;
              in_lr = 0xc4c9601;
              piVar4 = aiStack_b8;
              goto SUB_0c0ec318;
            }
            puVar6 = (undefined4 *)piVar4[1];
            param_4 = uStack_88 + 4;
            *(short *)puVar6 = (short)param_4;
            if (param_3 == (undefined4 *)0x0) {
              func_0x0c0e0aa0(iVar1);
              FUN_0c4c6878(uStack_a4,0x1b,0x20,piVar4);
              FUN_0c4c7084(piVar4);
              FUN_0c4c71e4(param_1,2);
              return;
            }
            iVar10 = func_0x0c4ca1c8(0x2c7b0960);
            if (iVar10 != 0) {
              uVar2 = 0x2c7b0ae4;
              in_lr = 0xc4c9645;
              piVar4 = aiStack_b8;
              goto SUB_0c0ec318;
            }
            uStack_89 = 3;
            FUN_0c4c6878(uStack_a4,0x1b,3,&uStack_89);
          }
          func_0x0c0e0aa0(iVar1);
        }
        else {
          uVar13 = func_0x0c4ca1c8(0x2c7b0960);
          param_3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) {
            uVar2 = 0x2c7b0a24;
            in_lr = 0xc4c961b;
            piVar4 = aiStack_b8;
            goto SUB_0c0ec318;
          }
          uStack_89 = 7;
LAB_0c4c944c:
          FUN_0c4c6878(uStack_a4,0x1b,3,&uStack_89);
          func_0x0c0e0aa0(iVar1);
        }
      }
    }
    else {
      if (param_4 != 3) {
        return;
      }
      iVar1 = func_0x0c4ca1c8(0x2c7b0960);
      if (iVar1 != 0) {
        param_3 = (undefined4 *)(uint)(byte)param_2[4];
        uVar2 = 0x2c7b0b24;
        in_lr = 0xc4c9577;
        piVar4 = aiStack_b8;
        goto SUB_0c0ec318;
      }
      param_4 = (uint)(byte)param_2[4];
      if (param_4 == 4) {
        uVar5 = func_0x0c4ca1c8(0x2c7b0960);
        if (2 < uVar5) {
          func_0x0c0ec318(0x2c7b0b54);
        }
        iVar1 = func_0x0c4d3abc(param_1 + 8);
        if (iVar1 != 0) {
          uVar13 = func_0x0c4ca1c8(0x2c7b0960);
          param_3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) {
            uVar2 = 0x2c7b0b84;
            in_lr = 0xc4c9657;
            piVar4 = aiStack_b8;
            goto SUB_0c0ec318;
          }
        }
        uVar7 = 7;
        goto LAB_0c4c90ca;
      }
      if (param_4 == 10) {
        uVar7 = 6;
        goto LAB_0c4c90ca;
      }
    }
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    if (param_3 != (undefined4 *)0x1b) {
      iVar1 = func_0x0c4ca1c8(0x2c7b0960);
      if (iVar1 != 0) {
        puVar6 = (undefined4 *)0x1b;
        uVar2 = 0x2c7b0bb0;
        in_lr = 0xc4c9185;
        piVar4 = aiStack_b8;
        goto SUB_0c0ec318;
      }
      uStack_89 = 8;
      FUN_0c4c6878(uStack_a4,param_3,3,&uStack_89);
      uVar7 = 8;
      goto LAB_0c4c90ca;
    }
    param_4 = (uint)*param_2;
    if (param_4 == 0x21) {
      miwear_rcvr_unlock_data(iVar9,10000);
      param_4 = (uint)(byte)param_2[4];
      if (param_4 != 0) {
        param_4 = 0xff;
        iVar9 = *(int *)(param_1 + 4);
        *(undefined1 *)(param_1 + 0x20) = 0xff;
        pcVar8 = *(code **)(iVar9 + 0x160);
        if (pcVar8 != (code *)0x0) {
          param_4 = 7;
          *(undefined1 *)(iVar9 + 0x10c) = 7;
          uVar2 = FUN_0c4c73a8(param_1);
          (*pcVar8)(uVar2,iVar9 + 0x10c);
        }
        FUN_0c4c732c(param_1,1);
        FUN_0c4c72bc(param_1);
        FUN_0c4c7188(param_1,0);
        uVar13 = func_0x0c4ca1c8(0x2c7b0960);
        param_3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
        if ((uint)uVar13 < 3) {
          return;
        }
        uVar2 = 0x2c7b0c14;
        iVar9 = unaff_r7;
        piVar4 = (int *)register0x00000054;
SUB_0c0ec318:
        *(uint *)((int)piVar4 + -4) = param_4;
        *(undefined4 **)((int)piVar4 + -8) = puVar6;
        *(undefined4 **)((int)piVar4 + -0xc) = param_3;
        *(undefined4 *)((int)piVar4 + -0x10) = uVar2;
        *(undefined4 *)((int)piVar4 + -0x14) = in_lr;
        *(int *)((int)piVar4 + -0x18) = iVar9;
        *(undefined1 **)((int)piVar4 + -0x1c) = (undefined1 *)((int)piVar4 + -0xc);
        func_0x0c06aeb8(6,*(undefined4 *)((int)piVar4 + -0x10));
        return;
      }
      uVar13 = func_0x0c4ca1c8(0x2c7b0960);
      param_3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        uVar2 = 0x2c7b0be4;
        in_lr = 0xc4c941f;
        piVar4 = aiStack_b8;
        goto SUB_0c0ec318;
      }
    }
    else {
      if (param_4 != 3) {
        return;
      }
      iVar1 = func_0x0c4ca1c8(0x2c7b0960);
      if (iVar1 != 0) {
        param_3 = (undefined4 *)(uint)(byte)param_2[4];
        uVar2 = 0x2c7b0b24;
        in_lr = 0xc4c943d;
        piVar4 = aiStack_b8;
        goto SUB_0c0ec318;
      }
    }
  }
  uVar7 = 8;
LAB_0c4c90ca:
  *(undefined1 *)(iVar9 + 0x110) = uVar7;
  FUN_0c4c72bc(param_1);
  iVar9 = *(int *)(param_1 + 4);
  pcVar8 = *(code **)(iVar9 + 0x160);
  if (pcVar8 == (code *)0x0) {
    return;
  }
  *(undefined1 *)(iVar9 + 0x10c) = 8;
  uVar2 = FUN_0c4c73a8(param_1);
  (*pcVar8)(uVar2,iVar9 + 0x10c);
  return;
}


