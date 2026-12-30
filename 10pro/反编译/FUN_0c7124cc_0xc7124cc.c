// FUN_0c7124cc @ 0xc7124cc  (thumb)

void FUN_0c7124cc(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 uStack_34;
  int iStack_30;
  short sStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  
  uVar4 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc21430,param_1);
  }
  iVar5 = FUN_0c711ea8(param_1);
  if (iVar5 == 0) {
    iVar5 = FUN_0c714708(0x2cc210fc);
    if (iVar5 == 0) {
      return;
    }
    uVar2 = 0x2cc2145c;
    goto code_r0x0c6427d0;
  }
  piVar11 = *(int **)(iVar5 + 8);
  if (piVar11 == (int *)0x0) {
    iVar5 = FUN_0c714708(0x2cc210fc);
    if (iVar5 == 0) {
      return;
    }
    uVar2 = 0x2cc21480;
    goto code_r0x0c6427d0;
  }
  if ((int)param_2 < 0) {
    iVar8 = FUN_0c714708(0x2cc210fc);
    if (iVar8 != 0) {
      FUN_0c6427d0(0x2cc214a4,param_2);
    }
FUN_0c712358:
    FUN_0c712160(iVar5,0xffffffff);
    *(undefined1 *)(piVar11 + 3) = 0;
    if (piVar11 != (int *)0x0) {
      FUN_0c642828(piVar11[1]);
      piVar10 = (int *)((int *)piVar11[4])[1];
      if ((int *)piVar11[4] != piVar10) {
        iVar5 = *piVar10;
        *(int *)piVar10[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar10[1];
        *piVar10 = 0;
        piVar10[1] = 0;
        FUN_0c642850(piVar11[1]);
        switch((char)piVar10[2]) {
        case '\0':
        case '\x01':
        case '\x06':
          uVar4 = 0xffc;
          uVar6 = 0x3b2;
          break;
        case '\x02':
        case '\x03':
        case '\x04':
        case '\x05':
        case '\a':
        case '\b':
        case '\t':
        case '\n':
        case '\v':
          uVar4 = 0xffa;
          uVar6 = 0x3b0;
          break;
        default:
          uVar4 = 0x1000;
          uVar6 = 0x3b6;
        }
        if ((*piVar11 != 0) && (*(char *)(*piVar11 + 0x12) != '\0')) {
          uVar4 = uVar6;
        }
        uVar6 = piVar10[7] + piVar10[4] + 4 + piVar10[6];
        uVar12 = uVar6 / uVar4;
        if (uVar6 != uVar4 * uVar12) {
          uVar12 = uVar12 + 1;
        }
        puVar1 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
        if (puVar1 == (undefined4 *)0x0) {
          return;
        }
        puVar3 = puVar1;
        if (puVar1 == puRam20138ff4) {
          puVar3 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
          FUN_0c5f9cf0(puVar1);
        }
        *(undefined2 *)((int)puVar3 + 0xe) = 1;
        *(undefined2 *)(puVar3 + 4) = 1;
        puVar3[5] = 0;
        puVar3[7] = 0xffffffff;
        puVar3[2] = piVar11;
        puVar3[10] = piVar10;
        *(short *)(puVar3 + 3) = (short)uVar12;
        puRam20138ff4 = puVar3;
        uVar2 = FUN_0c64288c();
        puVar3[8] = uVar2;
        uVar4 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar4) {
          puStack_20 = puVar3;
          FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar10[7],uVar12);
        }
        if (puVar3[10] != 0) {
          FUN_0c7120bc();
        }
        uVar2 = FUN_0c711d4c();
        *puVar3 = 0xffffffff;
        puVar3[1] = uVar2;
        FUN_0c711d70(puVar3);
        piVar11[5] = (int)puVar3;
        *(undefined1 *)(piVar11 + 3) = 1;
        puStack_20 = (undefined4 *)&UNK_0c7d2b95;
        FUN_0c6428c0((char)piVar10[2],piVar10[3],piVar10[4],puVar3[1]);
        return;
      }
      FUN_0c642850(piVar11[1]);
      FUN_0c71948c(*(undefined2 *)(*piVar11 + 0xe),0x2cc211cc);
    }
    uVar4 = FUN_0c714708(0x2cc210fc);
    if (uVar4 < 4) {
      return;
    }
    uVar2 = 0x2cc213bc;
code_r0x0c6427d0:
    puStack_1c = &stack0xfffffff4;
    FUN_0c130cf8(6,uVar2);
    return;
  }
  if (param_2 == 0) {
    uVar4 = FUN_0c714708(0x2cc210fc);
    if (2 < uVar4) {
      FUN_0c6427d0(0x2cc214c4);
    }
    iVar8 = *(int *)(iVar5 + 0x2c);
    if (iVar8 == 0) goto LAB_0c712628;
    param_2 = 0;
    *(undefined4 *)(iVar8 + 0xc) = 0;
    iVar13 = iVar8 + 0x10 + *(int *)(iVar8 + 4);
    iVar8 = *(int *)(iVar5 + 0x28);
    uVar4 = *(uint *)(iVar8 + 0x20);
  }
  else {
    iVar8 = *(int *)(iVar5 + 0x2c);
    if (iVar8 == 0) {
LAB_0c712628:
      iVar8 = FUN_0c714708(0x2cc210fc);
      if (iVar8 != 0) {
        FUN_0c6427d0(0x2cc21514);
      }
      goto FUN_0c712358;
    }
    *(uint *)(iVar8 + 8) = *(int *)(iVar8 + 8) + param_2;
    iVar13 = iVar8 + 0x10 + *(int *)(iVar8 + 4);
    *(uint *)(*(int *)(iVar5 + 0x2c) + 0xc) = param_2;
    iVar8 = *(int *)(iVar5 + 0x28);
    uVar4 = *(uint *)(iVar8 + 0x20);
    if (uVar4 < param_2) {
      iVar9 = 0;
      goto LAB_0c71251e;
    }
  }
  iVar9 = uVar4 - param_2;
LAB_0c71251e:
  *(int *)(iVar8 + 0x20) = iVar9;
  uStack_34 = FUN_0c713c2c(iVar13,*(undefined4 *)(*(int *)(iVar5 + 0x2c) + 8),
                           *(undefined4 *)(iVar5 + 0x1c));
  *(uint *)(iVar5 + 0x1c) = uStack_34;
  if ((*(short *)(iVar5 + 0xe) == *(short *)(iVar5 + 0xc)) && (*(char *)(iVar5 + 0x24) == '\0')) {
    uStack_34 = ~uStack_34;
    func_0x0c4c8db0(*(int *)(*(int *)(iVar5 + 0x2c) + 8) + iVar13,&uStack_34,4);
    *(int *)(*(int *)(iVar5 + 0x2c) + 8) = *(int *)(*(int *)(iVar5 + 0x2c) + 8) + 4;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uVar4 = (uint)*(byte *)(*(int *)(iVar5 + 0x28) + 8);
  if (uVar4 < 7) {
    uVar7 = *(undefined1 *)(uVar4 + 0x2cd9dcb8);
  }
  else {
    uVar7 = 2;
  }
  uStack_34 = (uint)CONCAT11(2,uVar7);
  iVar8 = *(int *)(iVar5 + 0x2c);
  iStack_30 = iVar8 + 0x10;
  puStack_20 = (undefined4 *)&UNK_0c7d29d9;
  sStack_2c = (short)*(undefined4 *)(iVar8 + 4) + (short)*(undefined4 *)(iVar8 + 8);
  puStack_1c = (undefined1 *)iVar5;
  FUN_0c71719c(*piVar11);
  return;
}


