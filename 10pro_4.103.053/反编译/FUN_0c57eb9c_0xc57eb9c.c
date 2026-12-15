// FUN_0c57eb9c @ 0xc57eb9c  (thumb)

void FUN_0c57eb9c(int param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  uint uStack_14c;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  int iStack_140;
  char acStack_f8 [8];
  undefined2 uStack_f0;
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  undefined4 uStack_e0;
  undefined1 uStack_d0;
  uint uStack_30;
  
  cVar1 = *param_2;
  if (cVar1 != '\x01') {
    FUN_0ca4ef40(4,0,0x2cc349a4,0x2cc30ae0,0x2cbcaff0);
    return;
  }
  func_0x0c596e18(acStack_f8,0,0xd0);
  acStack_f8[0] = cVar1;
  func_0x0c595e30(&uStack_f0,param_2 + 8,0xc0);
  cVar1 = param_2[10];
  uStack_ed = 0;
  uStack_30 = 0x800;
  if (cVar1 == '\x01') {
    if (bRam200d7781 == 2) {
      FUN_0ca4ef40(6,0,0x2cc349bc,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
      uRam201043b0 = *(ushort *)(param_2 + 8);
      uVar8 = FUN_0c922e04(0xa00000);
      if (uVar8 == 0) {
        func_0x0c596e18(&puStack_148,0,0x50);
        iStack_140 = CONCAT31(iStack_140._1_3_,7);
        uStack_158 = uVar8;
        uStack_154 = uVar8;
        uStack_150 = uVar8;
        uStack_14c = uVar8;
        FUN_0ca61a5c(1,&uStack_158);
        uVar8 = (int)uStack_150 / 1000;
        iVar7 = uStack_154 +
                ((((uStack_154 << 5 | uStack_158 >> 0x1b) - uStack_154) -
                 (uint)(uStack_158 * 0x20 < uStack_158)) * 0x200 | uStack_158 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_158 * 0x3e00,uStack_158);
        puStack_148 = (undefined4 *)(uStack_158 * 1000000 + uVar8);
        puStack_144 = (undefined4 *)
                      (uStack_154 +
                       (((iVar7 * 0x40 | uStack_158 * 0x3e01 >> 0x1a) - iVar7) -
                       (uint)(uStack_158 * 0xf8040 < uStack_158 * 0x3e01)) +
                       (uint)CARRY4(uStack_158 * 999999,uStack_158) +
                      ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_158 * 1000000,uVar8));
        FUN_0c287554(*(undefined4 *)(param_1 + 0x20),&puStack_148,uRam2ce0a824);
        FUN_0ca4ef40(4,0,0x2cc349d0,0x2cc30ae0,0x2cbcaff0);
      }
      FUN_0c57e11c(param_1,param_2);
      return;
    }
    iVar7 = *(int *)(param_1 + 0x1c);
joined_r0x0c57ec0c:
    if (iVar7 != 0) {
      return;
    }
LAB_0c57ec0e:
    FUN_0ca4ef40(3,0,0x2cc34b94,0x2cc30ae0,0x2cbcaff0);
    return;
  }
  if (cVar1 == '\x03') {
    if (bRam200d7781 == 2) {
      uVar11 = 0xd0;
      *(undefined1 *)(param_1 + 0x5a) = 0;
      *(undefined4 *)(param_1 + 0x4e8) = 0;
      *(undefined4 *)(param_1 + 0x30c) = 0;
      *(undefined4 *)(param_1 + 0x310) = 0;
      uRam201043b0 = *(ushort *)(param_2 + 8);
      uVar8 = (uint)uRam201043b0;
      uRam200d7780 = 0;
      uVar9 = (uint)(byte)param_2[0xb];
      FUN_0ca4ef40(6,0,0x2cc349f4,0x2cc30ae0,0x2cbcaff0,uVar8,uVar9,0xd0);
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0ca4ef40(6,0,0x2cc34a14,0x2cc30ae0,0x2cbcaff0,uVar8,uVar9,uVar11);
        FUN_0c57eb18(param_1);
      }
      if (*(int *)(param_1 + 0x318) != 0) {
        FUN_0ca4ef40(6,0,0x2cc34a2c,0x2cc30ae0,0x2cbcaff0,uVar8,uVar9,uVar11);
        FUN_0c594550(*(undefined4 *)(param_1 + 0x318));
        *(undefined4 *)(param_1 + 0x318) = 0;
      }
      uVar5 = FUN_0c590a58(param_2);
      *(undefined4 *)(param_1 + 0x1c) = uVar5;
      uVar5 = *(undefined4 *)(param_1 + 0x20);
      FUN_0ca4ef40(6,0,0x2cc34a50,0x2cc30ae0,0x2cbcaff0,*(undefined4 *)(param_1 + 0x24),uVar5,uVar11
                  );
      if (*(char *)(param_1 + 0x58) == '\0') {
        FUN_0c57e11c(param_1,param_2);
      }
      FUN_0c58f634(*(undefined4 *)(param_1 + 0x1c));
      iVar7 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))(*(int **)(param_1 + 0x1c),param_2);
      if (iVar7 != 0) {
        FUN_0c54f0a8(param_1,0x2cdbc2bc,0,0,0);
        FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,0);
        FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,1);
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_148);
        for (puVar10 = puStack_148; puStack_144 != puVar10; puVar10 = puVar10 + 5) {
          uVar5 = puVar10[3];
          FUN_0ca4ef40(6,0,0x2cc34a74,0x2cc30ae0,0x2cbcaff0,*(undefined4 *)*puVar10,uVar5);
          FUN_0c54f0a8(param_1,*puVar10,puVar10[1],puVar10[2],puVar10[3]);
        }
        if (puStack_148 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puStack_148,iStack_140 - (int)puStack_148);
        }
      }
      FUN_0ca4ef40(6,0,0x2cc34a8c,0x2cc30ae0,0x2cbcaff0,param_2[0x88],uVar5);
      if (param_2[0x88] != '\0') {
        FUN_0c57e1b4(param_1,param_2[0x8a]);
      }
      uVar2 = uRam201043b0;
      *(uint *)(param_1 + 0x4e0) = *(uint *)(param_1 + 0x4e0) & 0xfffffff8;
      uStack_e0 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x148);
      bRam200d7781 = 0;
      if (uVar2 == 0x11) {
        uStack_f0 = *(undefined2 *)(param_2 + 0xc4);
      }
      goto LAB_0c57ed04;
    }
    iVar7 = *(int *)(param_1 + 0x1c);
    goto joined_r0x0c57ec0c;
  }
  switch(cVar1) {
  case '\v':
    FUN_0c57e1b4(param_1,param_2[0x19]);
    break;
  case '\f':
    FUN_0ca4ef40(6,0,0x2cc34ab8,0x2cc30ae0,0x2cbcaff0);
    uVar3 = uRam2cdbc2a0;
    *(char *)(param_1 + 0x30) = param_2[0x19];
    FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uVar3);
    return;
  case '\r':
    FUN_0ca4ef40(6,0,0x2cc34aa0,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
    FUN_0c57e24c(param_1,param_2[0x19]);
    break;
  default:
    piVar4 = *(int **)(param_1 + 0x1c);
    if (piVar4 == (int *)0x0) goto LAB_0c57ec0e;
    if (cVar1 == '\x04') {
      if (bRam200d7781 != 0) {
        if (bRam200d7781 != 1) {
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc34bc0,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
        func_0x0c595e30(param_1 + 800,param_2,200);
        FUN_0c54f0a8(param_1,0x2cdbc2bc,0,0,0);
        bRam200d7781 = 0;
        if (1 < (ushort)(uRam201043b0 - 0xd)) {
          bRam200d7781 = 0;
          return;
        }
        uStack_30 = uStack_30 | 0x1000000;
        FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc34bac,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
      func_0x0c595e30(param_1 + 800,param_2,200);
      if ((ushort)(uRam201043b0 - 0xd) < 2) {
        uStack_30 = uStack_30 | 0x1000000;
      }
      goto LAB_0c57ed04;
    }
    if (cVar1 != '\a') {
      if (cVar1 == '\b') {
        FUN_0ca4ef40(6,0,0x2cc34bec,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
        *(undefined1 *)(param_1 + 0x5a) = 0;
        pcVar6 = *(code **)(**(int **)(param_1 + 0x1c) + 0x20);
        if ((pcVar6 == (code *)0xc57c481) ||
           (iVar7 = (*pcVar6)(*(int **)(param_1 + 0x1c),param_2), iVar7 != 0)) {
          FUN_0c54f0a8(param_1,0x2cdbc2bc,0,0,0);
          FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,0);
          FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,1);
          (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_148);
          for (puVar10 = puStack_148; puStack_144 != puVar10; puVar10 = puVar10 + 5) {
            FUN_0c54f0a8(param_1,*puVar10,puVar10[1],puVar10[2],puVar10[3]);
          }
          if (puStack_148 != (undefined4 *)0x0) {
            FUN_0c9c1eac(puStack_148,iStack_140 - (int)puStack_148);
          }
        }
        bRam200d7781 = 0;
        FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
        return;
      }
      if (cVar1 == '\x05') {
        if (bRam200d7781 != 0) {
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc34c00,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
        func_0x0c595e30(param_1 + 800,param_2,200);
        bRam200d7781 = 1;
        FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
        if (cRam2010421c == '\0') {
          if (uRam201043b0 != 0x32b) {
            return;
          }
          if (param_2[0x12] != '\0') {
            return;
          }
        }
        else {
          if (param_2[0x12] != '\0') {
            return;
          }
          uVar8 = (uint)uRam201043b0;
          if (uVar8 != 0x32b) {
            if (uVar8 < 0x32e) {
              if (uVar8 < 0x325) {
                if (uVar8 == 0x1f7) {
                  return;
                }
              }
              else if ((int)((0x123U >> (uVar8 - 0x325 & 0xff)) << 0x1f) < 0) {
                return;
              }
            }
            else if (uVar8 - 900 < 5) {
              return;
            }
          }
        }
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_0c54f3e8(param_1);
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        uVar11 = FUN_0c54f370(param_1,1,600000,0,600000,0,1,1);
        *(undefined4 *)(param_1 + 0x10) = uVar11;
        return;
      }
      if (cVar1 == '\x06') {
        if (bRam200d7781 != 1) {
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc34c14,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
        FUN_0c54f0a8(param_1,0x2cdbc2bc,0,0,0);
        func_0x0c595e30(param_1 + 800,param_2,200);
        bRam200d7781 = 0;
        FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
        if (*(int *)(param_1 + 0x10) == 0) {
          return;
        }
        FUN_0c54f3e8(param_1);
        *(undefined4 *)(param_1 + 0x10) = 0;
        return;
      }
      if (cVar1 != '\x02') {
        if (cVar1 == '\t') {
          FUN_0ca4ef40(6,0,0x2cc34c3c,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
          if (*(char *)(param_1 + 0x5c) != '\0') {
            FUN_0c54f0fc(param_1,0x2cdbc31c,0);
            *(undefined1 *)(param_1 + 0x5c) = 0;
          }
          uStack_d0 = 1;
          if (*(char *)(param_1 + 0x5a) == '\0') {
            FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
          }
          else {
            uStack_e0 = CONCAT31(uStack_e0._1_3_,9);
            uStack_ee = 0x14;
            FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
          }
          func_0x0c596e18(&puStack_148,0,0x50);
          uStack_154 = 0;
          uStack_150 = 0;
          uStack_158 = 0;
          iStack_140 = CONCAT31(iStack_140._1_3_,6);
          uStack_14c = 0;
          FUN_0ca61a5c(1,&uStack_158);
          uVar8 = (int)uStack_150 / 1000;
          iVar7 = uStack_154 +
                  ((((uStack_154 << 5 | uStack_158 >> 0x1b) - uStack_154) -
                   (uint)(uStack_158 * 0x20 < uStack_158)) * 0x200 | uStack_158 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_158 * 0x3e00,uStack_158);
          puStack_148 = (undefined4 *)(uStack_158 * 1000000 + uVar8);
          puStack_144 = (undefined4 *)
                        (uStack_154 +
                         (((iVar7 * 0x40 | uStack_158 * 0x3e01 >> 0x1a) - iVar7) -
                         (uint)(uStack_158 * 0xf8040 < uStack_158 * 0x3e01)) +
                         (uint)CARRY4(uStack_158 * 999999,uStack_158) +
                        ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_158 * 1000000,uVar8));
          FUN_0c287554(*(undefined4 *)(param_1 + 0x20),&puStack_148,uRam2ce0a824);
          FUN_0c57eb18(param_1);
          return;
        }
        if (cVar1 == '\x18') {
          FUN_0ca4ef40(6,0,0x2cc34c54,0x2cc30ae0,0x2cbcaff0,uRam201043b0,0x18);
          uStack_30 = uStack_30 | 0x10;
          FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
          return;
        }
        if (cVar1 != '\n') {
          return;
        }
        (**(code **)(*piVar4 + 0x30))(piVar4,*(undefined4 *)(param_1 + 0x24),param_2);
        goto LAB_0c57ed6e;
      }
      if (1 < bRam200d7781) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc34c28,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
      if (*(char *)(param_1 + 0x5c) != '\0') {
        FUN_0c54f0fc(param_1,0x2cdbc31c,0);
        *(undefined1 *)(param_1 + 0x5c) = 0;
      }
      *(char *)(param_1 + 0x5b) = param_2[0x1e];
      func_0x0c595e30(param_1 + 800,param_2,200);
      if (bRam200d7781 == 1) {
        FUN_0c54f0a8(param_1,0x2cdbc2bc,0,0,0);
      }
      uVar3 = uRam2cdbc2a0;
      uStack_d0 = 0;
      if (*(char *)(param_1 + 0x5a) != '\0') {
        uStack_30 = uStack_30 | 0x1000;
        uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
        uStack_ee = 0x14;
        FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
        FUN_0c57e420(param_1);
        return;
      }
      uVar8 = *(uint *)(param_1 + 0x4e0) | 7;
      *(uint *)(param_1 + 0x4e0) = uVar8;
      pcVar6 = *(code **)(**(int **)(param_1 + 0x1c) + 0x5c);
      if (pcVar6 != (code *)0xc57c491) {
        iVar7 = (*pcVar6)();
        if (iVar7 != 0) goto LAB_0c57f698;
        uVar8 = *(uint *)(param_1 + 0x4e0);
      }
      *(uint *)(param_1 + 0x4e0) = uVar8 & 0xfffffffb;
LAB_0c57f698:
      FUN_0c57e098(param_1);
      FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,0);
      FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,1);
      uStack_30 = uStack_30 | 0x1000;
      FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uVar3);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc34bd8,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
    *(undefined1 *)(param_1 + 0x5a) = 1;
    func_0x0c595e30(param_1 + 800,param_2,200);
    uVar8 = *(uint *)(param_1 + 0x4e0) | 7;
    *(uint *)(param_1 + 0x4e0) = uVar8;
    pcVar6 = *(code **)(**(int **)(param_1 + 0x1c) + 0x5c);
    if (pcVar6 == (code *)0xc57c491) {
LAB_0c57f2ec:
      *(uint *)(param_1 + 0x4e0) = uVar8 & 0xfffffffb;
    }
    else {
      iVar7 = (*pcVar6)();
      if (iVar7 == 0) {
        uVar8 = *(uint *)(param_1 + 0x4e0);
        goto LAB_0c57f2ec;
      }
    }
    FUN_0c57e098(param_1);
    FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,1);
    break;
  case '\x11':
    FUN_0ca4ef40(6,0,0x2cc34acc,0x2cc30ae0,0x2cbcaff0,uRam201043b0,param_2[0xb]);
    FUN_0c54f0a8(param_1,0x2cdbc2fc,0,0,1);
    goto code_r0x0c57edea;
  case '\x12':
    FUN_0ca4ef40(6,0,0x2cc34af8,0x2cc30ae0,0x2cbcaff0,uRam201043b0,param_2[0xb]);
    FUN_0c54f124(param_1,0x2cdbc2fc,0,1);
code_r0x0c57edea:
    FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
    return;
  case '\x15':
    if ((*(char *)(param_1 + 0x5c) == '\0') &&
       (iVar7 = FUN_0c54f0a8(param_1,0x2cdbc31c,0,0,0), iVar7 != 0)) {
      *(undefined1 *)(param_1 + 0x5c) = 1;
    }
    goto LAB_0c57ed04;
  case '\x16':
    if (*(char *)(param_1 + 0x5c) != '\0') {
      FUN_0c54f0fc(param_1,0x2cdbc31c,0);
      *(undefined1 *)(param_1 + 0x5c) = 0;
    }
    goto LAB_0c57ed04;
  case '\x19':
    FUN_0ca4ef40(6,0,0x2cc34b24,0x2cc30ae0,0x2cbcaff0,uRam201043b0,param_2[0xb]);
    FUN_0ca4ef40(6,0,0x2cc34b54,0x2cc30ae0,0x2cbcaff0);
    puStack_148 = (undefined4 *)0x0;
    uVar11 = FUN_0c287824(0x2ce0a818,0,&puStack_148,1,0);
    *(undefined4 *)(param_1 + 0x28) = uVar11;
    FUN_0c54f0a8(param_1,0x2cdbc2fc,0,0,2);
LAB_0c57ed6e:
    FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
    return;
  case '\x1a':
    FUN_0ca4ef40(6,0,0x2cc34b68,0x2cc30ae0,0x2cbcaff0,uRam201043b0,param_2[0xb]);
    FUN_0c54f124(param_1,0x2cdbc2fc,0,2);
    if (-1 < *(int *)(param_1 + 0x28)) {
      FUN_0c2874e0();
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
LAB_0c57ed04:
    FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
    return;
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x24),acStack_f8,uRam2cdbc2a0);
  return;
}


