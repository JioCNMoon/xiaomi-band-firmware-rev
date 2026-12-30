// FUN_0c848474 @ 0xc848474  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c8487b8) */
/* WARNING: Removing unreachable block (ram,0x0c8485e4) */
/* WARNING: Removing unreachable block (ram,0x0c8487ce) */
/* WARNING: Removing unreachable block (ram,0x0c848834) */
/* WARNING: Removing unreachable block (ram,0x0c8487dc) */
/* WARNING: Removing unreachable block (ram,0x0c8487e2) */
/* WARNING: Removing unreachable block (ram,0x0c8487e4) */
/* WARNING: Removing unreachable block (ram,0x0c8487e8) */
/* WARNING: Removing unreachable block (ram,0x0c8487f4) */
/* WARNING: Removing unreachable block (ram,0x0c8487fa) */
/* WARNING: Removing unreachable block (ram,0x0c8485fc) */
/* WARNING: Removing unreachable block (ram,0x0c848602) */
/* WARNING: Removing unreachable block (ram,0x0c848838) */
/* WARNING: Removing unreachable block (ram,0x0c848618) */
/* WARNING: Removing unreachable block (ram,0x0c848624) */
/* WARNING: Removing unreachable block (ram,0x0c848864) */
/* WARNING: Removing unreachable block (ram,0x0c84883e) */
/* WARNING: Removing unreachable block (ram,0x0c84862a) */
/* WARNING: Removing unreachable block (ram,0x0c84862e) */
/* WARNING: Removing unreachable block (ram,0x0c848646) */
/* WARNING: Removing unreachable block (ram,0x0c848648) */
/* WARNING: Removing unreachable block (ram,0x0c84864e) */
/* WARNING: Removing unreachable block (ram,0x0c848654) */
/* WARNING: Removing unreachable block (ram,0x0c848676) */
/* WARNING: Removing unreachable block (ram,0x0c848682) */
/* WARNING: Removing unreachable block (ram,0x0c848698) */
/* WARNING: Removing unreachable block (ram,0x0c8486c0) */
/* WARNING: Removing unreachable block (ram,0x0c848854) */
/* WARNING: Removing unreachable block (ram,0x0c8486ce) */
/* WARNING: Removing unreachable block (ram,0x0c8486f0) */
/* WARNING: Removing unreachable block (ram,0x0c8486f4) */
/* WARNING: Removing unreachable block (ram,0x0c8486f6) */
/* WARNING: Removing unreachable block (ram,0x0c848700) */
/* WARNING: Removing unreachable block (ram,0x0c84872e) */
/* WARNING: Removing unreachable block (ram,0x0c84886c) */

uint * FUN_0c848474(uint *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  char *pcVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  ushort unaff_r4;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar6 = (int)param_3 - (int)param_2;
  if (uVar6 < 0xfffffff0) {
    if (uVar6 < 0xb) {
      *(char *)param_1 = (char)uVar6 * '\x02';
      puVar1 = param_1;
      puVar5 = (uint *)((int)param_1 + 1);
    }
    else {
      uVar9 = uVar6 + 0x10 & 0xfffffff0;
      puVar1 = (uint *)FUN_0c689664(uVar9);
      *param_1 = uVar9 | 1;
      param_1[1] = uVar6;
      param_1[2] = (uint)puVar1;
      puVar5 = puVar1;
    }
    puVar7 = puVar5;
    if (param_2 != param_3) {
      if ((uVar6 - 1 < 6) || ((uint)((int)puVar5 - (int)((int)param_2 + 1)) < 3)) {
        pcVar2 = (char *)((int)param_2 + -1);
        puVar7 = (uint *)(uVar6 + (int)puVar5);
        do {
          pcVar2 = pcVar2 + 1;
          puVar3 = (uint *)((int)puVar5 + 1);
          *(char *)puVar5 = *pcVar2;
          puVar5 = puVar3;
        } while (puVar7 != puVar3);
      }
      else {
        uVar9 = uVar6 & 0xfffffffc;
        puVar1 = (uint *)((int)param_2 + uVar9);
        puVar3 = param_2;
        do {
          puVar4 = puVar3;
          *puVar7 = *puVar4;
          puVar7 = puVar7 + 1;
          puVar3 = puVar4 + 1;
        } while (puVar4 + 1 != puVar1);
        puVar7 = (uint *)((int)puVar5 + uVar9);
        if (uVar9 != uVar6) {
          *(char *)(puVar5 + (uVar6 >> 2)) = (char)param_2[uVar6 >> 2];
          if ((param_3 == (uint *)((int)puVar4 + 5)) ||
             (*(char *)((int)puVar7 + 1) = *(char *)((int)puVar4 + 5),
             param_3 == (uint *)((int)puVar4 + 6))) {
            puVar7 = (uint *)(uVar6 + (int)puVar5);
          }
          else {
            *(char *)((int)puVar7 + 2) = *(char *)((int)puVar4 + 6);
            puVar7 = (uint *)(uVar6 + (int)puVar5);
          }
        }
      }
    }
    *(char *)puVar7 = '\0';
    return puVar1;
  }
  uVar10 = heapcheck();
  uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
  puVar1 = (uint *)uVar10;
  puVar1[2] = param_4;
  *puVar1 = uVar9;
  puVar1[1] = (uint)param_3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  *(ushort *)(puVar1 + 3) = unaff_r4;
  puVar1[8] = 0;
  *(undefined1 *)(puVar1 + 9) = 0;
  *(undefined1 *)(puVar1 + 0xc) = 0;
  *(undefined1 *)(puVar1 + 0xf) = 0;
  *(undefined1 *)(puVar1 + 0x10) = 0;
  puVar1[0x11] = 0;
  FUN_0c30d084(param_4);
  puVar5 = (uint *)puVar1[4];
  uVar6 = ((int)(puVar1[5] - (int)puVar5) >> 2) * -0x55555555;
  if (puVar1[5] - (int)puVar5 != 0) {
    puVar1[5] = (uint)puVar5;
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    uVar8 = 0;
    do {
      uVar8 = uVar8 + 1;
      *puVar5 = uVar9;
      puVar5[1] = uVar9;
      *(undefined1 *)(puVar5 + 2) = 0;
      puVar5 = puVar5 + 3;
    } while (uVar8 < uVar6);
  }
  puVar1[7] = (uint)param_3;
  puVar1[8] = (uint)param_3;
  puVar1[10] = uVar9;
  puVar1[0xb] = uVar9;
  *(undefined1 *)(puVar1 + 9) = 0;
  puVar1[0xd] = uVar9;
  puVar1[0xe] = uVar9;
  *(undefined1 *)(puVar1 + 0xf) = 0;
  *(undefined1 *)(puVar1 + 0xc) = 0;
  if ((unaff_r4 & 0x800) == 0) {
    puVar1[0x11] = uVar9;
  }
  *(undefined1 *)(puVar1 + 0x10) = 0;
  return puVar1;
}


