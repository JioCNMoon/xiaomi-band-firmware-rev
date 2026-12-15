// FUN_0c9858f0 @ 0xc9858f0  (thumb)

void FUN_0c9858f0(undefined4 param_1,char *param_2,code *UNRECOVERED_JUMPTABLE,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  char cStack_4dc;
  undefined1 auStack_4d7 [7];
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined2 uStack_4b8;
  char cStack_4b6;
  
  cVar1 = *param_2;
  switch(cVar1) {
  case '\x05':
    if (*(short *)(param_2 + 0x10) != 0xb) {
      return;
    }
    break;
  case '\x06':
    if (*(short *)(param_2 + 0x10) != 0xd) {
      return;
    }
    break;
  case '\a':
    if (*(short *)(param_2 + 0x10) != 0xf) {
      return;
    }
    break;
  case '\b':
    if (*(short *)(param_2 + 0x10) != 0x11) {
      return;
    }
    break;
  case '\t':
    if (*(short *)(param_2 + 0x10) != 0x13) {
      return;
    }
    goto LAB_0c9859ac;
  case '\n':
  case '\f':
    if (*(short *)(param_2 + 0x10) != 0x17) {
      return;
    }
    break;
  case '\v':
    if (*(short *)(param_2 + 0x10) != 0x17) {
      return;
    }
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return;
    }
    pcVar10 = (char *)(uint)(byte)param_2[0x1c];
    if (pcVar10 != (char *)0x0) {
      pcVar10 = param_2 + 0x1d;
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],pcVar10,param_4);
    if (*(short *)(param_2 + 0x10) != 0x1a) {
      return;
    }
    if (*param_2 == '\x11') goto LAB_0c985b6c;
LAB_0c985962:
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],param_4);
    sVar2 = *(short *)(param_2 + 0x10);
    goto joined_r0x0c98596e;
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
    if (*(short *)(param_2 + 0x10) != 0x1a) {
      return;
    }
    if (cVar1 != '\x11') {
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return;
      }
      goto LAB_0c985962;
    }
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return;
    }
LAB_0c985b6c:
    puVar11 = *(undefined2 **)(param_2 + 0x1c);
    if (puVar11 == (undefined2 *)0x0) {
      puVar12 = (undefined2 *)0x0;
      uVar13 = 0;
    }
    else {
      puVar12 = puVar11 + 1;
      uVar13 = *puVar11;
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],puVar12,uVar13,param_4);
    sVar2 = *(short *)(param_2 + 0x10);
joined_r0x0c98596e:
    if (sVar2 != 0x1d) {
      return;
    }
    if (*param_2 == '\x12') {
LAB_0c985b9e:
      puVar11 = *(undefined2 **)(param_2 + 0x1c);
      if (puVar11 == (undefined2 *)0x0) {
        puVar12 = (undefined2 *)0x0;
        uVar13 = 0;
      }
      else {
        puVar12 = puVar11 + 1;
        uVar13 = *puVar11;
      }
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],puVar12,uVar13,param_4);
      return;
    }
    goto LAB_0c985982;
  case '\x12':
  case '\x13':
    if (*(short *)(param_2 + 0x10) != 0x1d) {
      return;
    }
    if (cVar1 == '\x12') {
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return;
      }
      goto LAB_0c985b9e;
    }
    break;
  case '\x14':
    if (*(short *)(param_2 + 0x10) != 0x1f) {
      return;
    }
    break;
  case '\x15':
    if (*(short *)(param_2 + 0x10) != 0x21) {
      return;
    }
LAB_0c9859ac:
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return;
    }
    (*UNRECOVERED_JUMPTABLE)
              (param_1,param_2[0x18],*(undefined2 **)(param_2 + 0x1c) + 1,
               **(undefined2 **)(param_2 + 0x1c),param_4);
    return;
  case '\x16':
    if (*(short *)(param_2 + 0x10) != 0x23) {
      return;
    }
    break;
  case '\x17':
    if (*(short *)(param_2 + 0x10) != 0x25) {
      return;
    }
    break;
  case '\x18':
    if (*(short *)(param_2 + 0x10) != 0x30) {
      return;
    }
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return;
    }
    func_0x0c596e18(&uStack_4e8,0,0x34);
    uStack_4ec = *(undefined4 *)(param_2 + 0x1c);
    auStack_4d7._3_4_ = *(undefined4 *)(param_2 + 0x28);
    uStack_4d0 = *(undefined4 *)(param_2 + 0x20);
    uStack_4cc = *(undefined4 *)(param_2 + 0x24);
    func_0x0c595e30(&uStack_4e8,param_2 + 0x2c,auStack_4d7._3_4_ << 2);
    uStack_4c0 = *(undefined4 *)(param_2 + 0x48);
    uStack_4b8 = *(undefined2 *)(param_2 + 0x50);
    uStack_4bc = *(undefined4 *)(param_2 + 0x4c);
    uStack_4c4 = *(undefined4 *)(param_2 + 0x44);
    uStack_4c8 = *(undefined4 *)(param_2 + 0x40);
    cStack_4b6 = param_2[0x52];
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],&uStack_4ec,param_4);
    return;
  case '\x19':
    if (*(short *)(param_2 + 0x10) != 0x32) {
      return;
    }
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return;
    }
    func_0x0c596e18(&uStack_4ec,0,0x4c4);
    uStack_4ec = *(undefined4 *)(param_2 + 0x1c);
    uStack_4e4 = *(undefined4 *)(param_2 + 0x24);
    uStack_4e8 = *(undefined4 *)(param_2 + 0x20);
    uStack_4e0 = *(undefined4 *)(param_2 + 0x28);
    cStack_4dc = param_2[0x2c];
    uVar3 = *(ushort *)(param_2 + 0x2e);
    if (uVar3 != 0) {
      iVar8 = *(int *)(param_2 + 0x30);
      puVar5 = (undefined4 *)auStack_4d7;
      puVar6 = (undefined4 *)(iVar8 + 4);
      do {
        *(undefined1 *)(puVar5 + -1) = *(undefined1 *)(puVar6 + -1);
        puVar9 = (undefined4 *)((int)puVar5 + 7);
        *(undefined1 *)((int)puVar5 + -3) = *(undefined1 *)((int)puVar6 + -3);
        *(undefined1 *)((int)puVar5 + -2) = *(undefined1 *)((int)puVar6 + -2);
        *(undefined1 *)((int)puVar5 + -1) = *(undefined1 *)((int)puVar6 + -1);
        *puVar5 = *puVar6;
        *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar6 + 1);
        *(undefined1 *)((int)puVar5 + 6) = *(undefined1 *)((int)puVar6 + 6);
        puVar14 = (undefined4 *)((int)puVar6 + 7);
        do {
          uVar16 = *puVar14;
          uVar15 = puVar14[1];
          uVar4 = puVar14[2];
          uVar7 = puVar14[3];
          puVar14 = puVar14 + 4;
          *puVar9 = uVar16;
          puVar9[1] = uVar15;
          puVar9[2] = uVar4;
          puVar9[3] = uVar7;
          puVar9 = puVar9 + 4;
        } while (puVar14 != (undefined4 *)((int)puVar6 + 0x47));
        if (puVar6 == (undefined4 *)(iVar8 + -0x47 + (uint)uVar3 * 0x4b)) break;
        puVar6 = (undefined4 *)((int)puVar6 + 0x4b);
        puVar5 = (undefined4 *)((int)puVar5 + 0x4b);
      } while (puVar6 != (undefined4 *)(iVar8 + 0x4b4));
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],&uStack_4ec,param_4);
    return;
  case '\x1a':
    if (*(short *)(param_2 + 0x10) != 0x34) {
      return;
    }
    break;
  case '\x1b':
    if (*(short *)(param_2 + 0x10) != 0x36) {
      return;
    }
    break;
  default:
    goto LAB_0c985948;
  case '\x1d':
    if (*(short *)(param_2 + 0x10) != 0x3a) {
      return;
    }
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
LAB_0c985948:
    return;
  }
LAB_0c985982:
                    /* WARNING: Could not recover jumptable at 0x0c985994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],param_4);
  return;
}


