// FUN_0c137c98 @ 0xc137c98  (thumb)

void FUN_0c137c98(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *unaff_r10;
  uint in_r12;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c137a70();
  if (iVar2 < 0) {
LAB_0c137db6:
    param_4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      param_4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((int)(param_2[-1] << 0x1f) < 0) {
      *param_2 = *(undefined4 *)(param_1 + 0x154);
      *(undefined4 **)(param_1 + 0x154) = param_2;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(param_4 & 0xff);
      }
      return;
    }
LAB_0c137eb6:
    FUN_0c124180(0x2cb2a8b0,0x3b,0);
LAB_0c137ec0:
    FUN_0c124180(0x2cb2a820,0x14e,0);
    uVar5 = in_r12;
LAB_0c137ecc:
    FUN_0c124180(0x2cb2a820,0x14f,0);
LAB_0c137ed8:
    FUN_0c124180(0x2cb2a8b0,0xb4);
LAB_0c137ee2:
    uVar4 = FUN_0c124180(0x2cb2a8b0,0xd7);
  }
  else {
    FUN_0c137ac8(param_1,param_2);
    if (param_3 != 0) {
      FUN_0c137aa4(param_1);
      goto LAB_0c137db6;
    }
    uVar5 = param_2[-1];
    unaff_r10 = param_2 + -2;
    uVar9 = uVar5 & 1;
    uVar8 = uVar5 & 0xfffffffc;
    if (uVar9 == 0) {
      func_0x0c4c8980(&uStack_40,0,0x20);
      FUN_0c0e0bc8(0,&uStack_40,8,0);
      FUN_0c0e5540(0x14,0x3947d9b5,0x2cb2a8d4,0,param_2,uStack_40,uStack_3c,uStack_38,uStack_34,
                   uStack_30,uStack_2c,uStack_28,uStack_24);
      uVar5 = param_2[-1];
      param_4 = uVar9;
    }
    uVar9 = ~uVar5 & 1;
    if (uVar9 != 0) {
      FUN_0c124180(0x2cb2a8b0,0x95,0);
LAB_0c137ea2:
      FUN_0c124180(0x2cb2a8b0,0xad,0);
LAB_0c137eac:
      FUN_0c124180(0x2cb2a8b0,0xd1,0);
      goto LAB_0c137eb6;
    }
    param_2[-1] = uVar5 & 0xfffffffe;
    puVar6 = (uint *)((int)unaff_r10 + uVar8);
    *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar8;
    uVar5 = puVar6[1];
    if ((int)(uVar5 << 0x1e) < 0) {
      FUN_0c124180(0x2cb2a8b0,0xa1);
LAB_0c137e84:
      *(undefined4 **)(uVar9 + 8) = unaff_r10;
      unaff_r10[2] = uVar5;
      unaff_r10[3] = uVar9;
      goto LAB_0c137da2;
    }
    if (-1 < (int)(uVar5 << 0x1f)) {
      param_4 = uVar5 & 0xfffffffc;
      puVar3 = (uint *)((int)puVar6 + param_4);
      if ((-1 < (int)(puVar3[1] << 0x1e)) || (param_4 != *(uint *)((int)puVar6 + param_4)))
      goto LAB_0c137ea2;
      uVar5 = puVar6[3];
      if (uVar5 != 0) {
        uVar9 = puVar6[2];
        *(uint *)(uVar5 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar6[3];
        }
        uVar8 = uVar8 + param_4;
        param_2[-1] = param_2[-1] & 3 | uVar8;
        *puVar3 = uVar8;
        iVar2 = param_2[-1];
        in_r12 = uVar5;
        goto joined_r0x0c137dee;
      }
      goto LAB_0c137ed8;
    }
    *puVar6 = uVar8;
    puVar6[1] = uVar5 | 2;
    iVar2 = param_2[-1];
    puVar3 = puVar6;
joined_r0x0c137dee:
    if (iVar2 << 0x1e < 0) {
      unaff_r10 = (undefined4 *)((int)unaff_r10 - param_2[-2]);
      param_4 = unaff_r10[1] & 0xfffffffc;
      if (((int)(unaff_r10[1] << 0x1f) < 0) || (param_2[-2] != param_4)) goto LAB_0c137eac;
      uVar5 = unaff_r10[3];
      if (uVar5 != 0) {
        iVar2 = unaff_r10[2];
        *(int *)(uVar5 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = unaff_r10[3];
        }
        unaff_r10[1] = unaff_r10[1] & 3 | param_4 + uVar8;
        *puVar3 = param_4 + uVar8;
        goto LAB_0c137d48;
      }
      goto LAB_0c137ee2;
    }
LAB_0c137d48:
    uVar9 = unaff_r10[1];
    uVar8 = uVar9 & 0xfffffffc;
    param_4 = uVar9;
    if (uVar8 < 0x10) goto LAB_0c137ec0;
    param_4 = uVar9 << 0x1f;
    uVar5 = in_r12;
    if ((int)param_4 < 0) goto LAB_0c137ecc;
    if (uVar8 < 0x400000) {
      iVar7 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
      iVar2 = iVar7 + 0x24;
    }
    else {
      iVar2 = 0x144;
      iVar7 = 0x120;
    }
    param_4 = iVar7 + param_1;
    uVar4 = iVar2 + param_1;
    uVar5 = *(uint *)(param_4 + 0x2c);
    if (*(uint *)(param_4 + 0x2c) != 0) {
      do {
        uVar9 = uVar5;
        if ((*(uint *)(uVar9 + 4) == 0) || (uVar8 <= (*(uint *)(uVar9 + 4) & 0xfffffffc))) {
          *(undefined4 **)(uVar4 + 8) = unaff_r10;
          unaff_r10[2] = uVar9;
          unaff_r10[3] = uVar4;
          *(undefined4 **)(uVar9 + 0xc) = unaff_r10;
          goto LAB_0c137da2;
        }
        uVar5 = *(uint *)(uVar9 + 8);
        uVar4 = uVar9;
      } while (uVar5 != 0);
      goto LAB_0c137e84;
    }
    uVar5 = 0;
  }
  *(undefined4 **)(param_4 + 0x2c) = unaff_r10;
  unaff_r10[2] = uVar5;
  unaff_r10[3] = uVar4;
LAB_0c137da2:
  FUN_0c137aa4(param_1);
  return;
}


