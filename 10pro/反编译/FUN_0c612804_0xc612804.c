// FUN_0c612804 @ 0xc612804  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c612804(int param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined1 in_stack_000000b8;
  uint uVar15;
  uint auStack_94 [6];
  undefined4 uStack_7c;
  int iStack_2c;
  
  uVar4 = *(ushort *)((int)param_2 + 0x22);
  if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
    return;
  }
  iVar3 = *(int *)(*(int *)*param_2 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  iVar5 = param_2[4];
  param_2[4] = iVar5 + 4;
  pcVar9 = *(code **)(param_1 + 0x58);
  bVar1 = *(byte *)(iVar3 + 6);
  if ((pcVar9 != (code *)0x0) && (*(char *)(param_1 + 7) != '\0')) {
    iVar8 = *(int *)(param_1 + 0x14);
    auStack_94[0] = (int)(uint)uVar4 >> 2 & 4;
    iVar3 = *(int *)(iVar8 + 4);
    uStack_7c = 0xffffffff;
    iVar6 = *(int *)(param_1 + 0x20);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar10 = iVar5 - iVar6;
    if (bVar1 == 0) {
      uVar11 = 0xfffb;
      uVar4 = 4;
    }
    else {
      uVar11 = 0xff7b;
      *(undefined2 *)(iVar8 + 0x1c) = 1;
      uVar4 = 0x84;
      *(ushort *)(iVar8 + 0x1e) = (ushort)bVar1;
      iVar5 = *(int *)(param_1 + 0xc);
    }
    iStack_2c = iVar8;
    if (*(int *)(param_1 + 0x1c) - iVar5 < 0x141) {
      iVar12 = *(int *)(param_1 + 100) * 2;
      if (1000000 < *(int *)(param_1 + 100)) {
LAB_0c61290a:
        uVar13 = 0xc612913;
        uVar14 = FUN_0c61230c(param_1,5);
        uVar15 = (uint)((ulonglong)uVar14 >> 0x20);
        uVar2 = -(int)uVar14 | uVar15;
        iVar3 = FUN_0c61e830(uVar2,&stack0x000000b0,0x17);
        if ((*(byte *)(iVar3 + 8) & 0xf) != 0) {
          puVar7 = *(undefined8 **)(uVar2 + 0xc);
          if (&stack0x000000b0 < puVar7) {
            do {
              *puVar7 = puVar7[-2];
              *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar7 + -1);
              puVar7 = puVar7 + -2;
            } while (&stack0x000000b0 < puVar7);
            puVar7 = *(undefined8 **)(uVar2 + 0xc);
          }
          *(undefined8 **)(uVar2 + 0xc) = puVar7 + 2;
          return;
        }
        FUN_0c612048(uVar2,&stack0x000000b0,0x2cb4fc10,0,param_1,param_2,uVar15,uVar13);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (999999 < iVar12) {
        iVar12 = 1000000;
      }
      iVar5 = (iVar5 - *(int *)(param_1 + 0x20) >> 4) + 0x19;
      if (iVar5 < iVar12) {
        iVar5 = iVar12;
      }
      if (1000000 < iVar5) {
        FUN_0c6124b0(param_1,0xf4308,1);
        FUN_0c611ff0(param_1,0x2cb3a954);
        goto LAB_0c61290a;
      }
      FUN_0c6124b0(param_1,iVar5,1);
      iVar5 = *(int *)(param_1 + 0xc);
    }
    if (*(uint *)(iVar8 + 4) < iVar5 + 0x140U) {
      *(uint *)(iVar8 + 4) = iVar5 + 0x140U;
    }
    *(undefined1 *)(param_1 + 7) = 0;
    *(ushort *)(iVar8 + 0x22) = uVar4 | *(ushort *)(iVar8 + 0x22);
    (*pcVar9)(param_1,auStack_94);
    *(undefined1 *)(param_1 + 7) = 1;
    *(int *)(iVar8 + 4) = *(int *)(param_1 + 0x20) + (iVar3 - iVar6);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x20) + iVar10;
    *(ushort *)(iVar8 + 0x22) = uVar11 & *(ushort *)(iVar8 + 0x22);
    iVar5 = param_2[4] + -4;
  }
  param_2[4] = iVar5;
  return;
}


