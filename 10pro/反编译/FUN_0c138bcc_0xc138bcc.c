// FUN_0c138bcc @ 0xc138bcc  (thumb)

void FUN_0c138bcc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uStack_c0;
  int iStack_bc;
  int *piStack_b8;
  uint uStack_b4;
  int iStack_b0;
  int aiStack_ac [30];
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = uVar3 & 1;
  uVar2 = uVar3 & 0xfffffffc;
  if (uVar4 != 0) {
    if (uVar2 < 8) {
      uVar2 = 0;
      param_1 = FUN_0c124180(0x2cb2aab8,0xa5);
    }
    else {
      iVar1 = *(int *)*param_2;
      if (iVar1 == -3) goto LAB_0c138c54;
      if (iVar1 != -6) {
        if (iVar1 != -5) {
          return;
        }
        uVar3 = param_2[0x21];
        if (uVar3 < 0x1e) {
          uVar2 = uVar3 + 1;
          param_2[uVar3 + 3] = param_1;
          param_2[0x21] = uVar2;
          uVar3 = uVar2;
          if (uVar2 == 1) {
            return;
          }
        }
        else {
          if (uVar2 <= (*(uint *)(param_2[3] + 4) & 0xfffffffc)) {
            return;
          }
          param_2[3] = param_1;
        }
        func_0x0c4c81d0(param_2 + 3,uVar3,4,&UNK_0c1f8ba5);
        return;
      }
    }
    if ((-1 < (int)(uVar3 << 0x1e)) && (*(int *)(param_1 + uVar2 + 4) << 0x1f < 0)) {
      return;
    }
LAB_0c138c54:
    param_2[1] = param_2[1] + 1;
    param_2[2] = param_2[2] + uVar2;
    FUN_0c130d20(6,0x2cb2aadc,*(uint *)(param_1 + 4) & 0xfffffffc,8);
    return;
  }
  uVar3 = *(int *)*param_2 + 4;
  if (uVar3 != 0) {
    return;
  }
  if (uVar2 < 0x10) {
    FUN_0c124180(0x2cb2aab8,0xc3,0);
LAB_0c138cc2:
    FUN_0c124180(0x2cb2aab8,0xc4,0);
LAB_0c138ccc:
    uVar2 = uVar4;
    FUN_0c124180(0x2cb2aab8,0xc5);
    iVar1 = extraout_r1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xc);
    iVar1 = *(int *)(uVar3 + 8);
    if (iVar1 != param_1) goto LAB_0c138cc2;
    uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
    if (uVar2 < uVar3) goto LAB_0c138ccc;
    uVar3 = *(uint *)(iVar1 + 8);
    if (uVar3 == 0) goto LAB_0c138c1a;
  }
  if (*(int *)(uVar3 + 0xc) == iVar1) {
    if ((*(uint *)(uVar3 + 4) < 4) || (uVar2 <= (*(uint *)(uVar3 + 4) & 0xfffffffc))) {
LAB_0c138c1a:
      param_2[1] = param_2[1] + 1;
      param_2[2] = param_2[2] + uVar2;
      FUN_0c130d20(6,0x2cb2aadc);
      return;
    }
    FUN_0c124180(0x2cb2aab8,200,0);
  }
  uVar7 = FUN_0c124180(0x2cb2aab8,0xc6,0);
  piVar6 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  uStack_2c = (uint)uRam0000001c;
  iVar5 = *piVar6;
  uStack_30 = uVar4;
  func_0x0c4c8980(&uStack_b4,0,0x84);
  piStack_b8 = piVar6;
  if (iVar5 == -1) {
    FUN_0c130d20(6,0x2cb2aaf4);
LAB_0c138dc8:
    iVar9 = 0x2cc0b054;
    uVar8 = 0xb;
    FUN_0c130d20(6,0x2cb2ab7c,0x2cc76030,0x2cb2ab70,0xb,0x2cc0b054);
joined_r0x0c138d92:
    if ((int)uStack_b4 < 1) {
      FUN_0c138460(iVar1,&UNK_0c1f8bcd,&piStack_b8);
      uVar2 = uStack_b4;
      goto LAB_0c138da0;
    }
LAB_0c138de2:
    FUN_0c137648(*(undefined4 *)(iVar1 + 0x15c),piStack_b8);
    FUN_0c138460(iVar1,&UNK_0c1f8bcd,&piStack_b8);
    uVar2 = uStack_b4;
    if (iVar5 != -5) goto LAB_0c138da0;
  }
  else {
    if (iVar5 == -2) {
      uVar8 = 0x2cb2ab08;
LAB_0c138e62:
      FUN_0c130d20(6,uVar8);
      FUN_0c1375e8(&uStack_c0,*(undefined4 *)(iVar1 + 0x15c),piStack_b8);
      uStack_b4 = uStack_c0;
      iStack_b0 = iStack_bc;
      goto LAB_0c138dc8;
    }
    if (iVar5 == -3) {
      uVar8 = 0x2cb51cec;
LAB_0c138d5a:
      FUN_0c130d20(6,0x2cb2ab18,uVar8);
LAB_0c138d62:
      FUN_0c1375e8(&uStack_c0,*(undefined4 *)(iVar1 + 0x15c),piStack_b8);
      iVar9 = 0x2cc0b054;
      uStack_b4 = uStack_c0;
      iStack_b0 = iStack_bc;
      uVar8 = 0xb;
      FUN_0c130d20(6,0x2cb2ab7c,0x2cc76030,0x2cb2ab70,0xb,0x2cc0b054);
      goto joined_r0x0c138d92;
    }
    if (-1 < iVar5) {
      iVar9 = FUN_0c145910(iVar5);
      if (iVar9 == 0) {
        uVar8 = 0x2cb2aaec;
        goto LAB_0c138d5a;
      }
      FUN_0c130d20(6,0x2cb2ab2c,*(undefined4 *)(iVar9 + 100),*(undefined4 *)(iVar9 + 0x60),
                   iVar9 + 0xc4);
      goto LAB_0c138d62;
    }
    if (iVar5 == -4) {
      uVar8 = 0x2cb2ab88;
      goto LAB_0c138e62;
    }
    if (iVar5 != -5) {
      if (iVar5 == -6) {
        FUN_0c130d20(6,0x2cb2abcc);
      }
      goto LAB_0c138dc8;
    }
    FUN_0c130d20(6,0x2cb2aba8,0x1e);
    uVar8 = 0xb;
    iVar9 = 0x2cc0b054;
    FUN_0c130d20(6,0x2cb2ab7c,0x2cc76030,0x2cb2ab70,0xb,0x2cc0b054);
    if (0 < (int)uStack_b4) goto LAB_0c138de2;
    FUN_0c138460(iVar1,&UNK_0c1f8bcd,&piStack_b8);
  }
  uVar2 = uStack_34;
  if (uStack_34 != 0) {
    uVar3 = 0;
    piVar6 = &iStack_b0;
    do {
      piVar6 = piVar6 + 1;
      iVar1 = *piVar6;
      iVar9 = iVar1 + 8;
      iStack_b0 = iStack_b0 + (*(uint *)(iVar1 + 4) & 0xfffffffc);
      uVar8 = 0xb;
      FUN_0c130d20(6,0x2cb2aadc,*(uint *)(iVar1 + 4) & 0xfffffffc,8,0xb,iVar9);
      uVar3 = uVar3 + 1;
      uVar2 = uStack_34;
    } while (uVar3 < uStack_34);
  }
LAB_0c138da0:
  uStack_b4 = uVar2;
  FUN_0c130d20(6,0x2cb2ac04,0x2cb2abf8,0x2cb2abec,uVar8,iVar9);
  FUN_0c130d20(6,0x2cb2ac10,uStack_b4,iStack_b0);
  return;
}


