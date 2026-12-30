// FUN_0c311238 @ 0xc311238  (thumb)

void FUN_0c311238(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_44 [2];
  ushort uStack_42;
  ushort uStack_40;
  int aiStack_3c [2];
  ushort uStack_34;
  char cStack_31;
  
  piVar1 = (int *)hal_uart_irq_set_dma_handler(0);
  if (((piVar1 == (int *)0x0) || (param_4 = (code *)*piVar1, param_4 == (code *)0x0)) ||
     (param_4 = (code *)piVar1[1], piVar2 = piVar1, param_4 == (code *)0x0)) {
    piVar2 = (int *)FUN_0c064b8a(0x2c6f69a2,0x432,0);
  }
  (*param_4)(piVar2,0,aiStack_3c);
  (*(code *)*piVar1)(piVar1,auStack_44);
  aiStack_3c[0] =
       (uint)uStack_34 *
       (((uint)uStack_40 - (uint)(*(ushort *)((int)param_1 + 2) >> 5)) * 0x8000 >> 0x10) +
       aiStack_3c[0];
  uVar6 = ((uint)uStack_42 - ((uint)(*param_1 << 0xb) >> 0x15)) * 0x8000 >> 0x10;
  if (cStack_31 == ' ') {
    iVar8 = 0;
    for (iVar3 = 0; iVar3 < (int)(uint)(*(ushort *)((int)param_1 + 2) >> 5); iVar3 = iVar3 + 1) {
      for (iVar4 = 0; iVar4 < (int)((uint)(*param_1 << 0xb) >> 0x15); iVar4 = iVar4 + 1) {
        *(undefined4 *)(aiStack_3c[0] + uVar6 * 4 + iVar4 * 4) =
             *(undefined4 *)(param_1[1] + (uint)*(byte *)(param_1[2] + iVar8 + iVar4) * 4);
      }
      aiStack_3c[0] = aiStack_3c[0] + (uint)uStack_34;
      iVar8 = iVar8 + iVar4;
    }
  }
  else if (cStack_31 == '\x18') {
    iVar8 = 0;
    for (iVar3 = 0; iVar3 < (int)(uint)(*(ushort *)((int)param_1 + 2) >> 5); iVar3 = iVar3 + 1) {
      iVar4 = 0;
      puVar5 = (undefined1 *)(aiStack_3c[0] + uVar6 * 3);
      while( true ) {
        iVar7 = iVar4 + iVar8;
        if ((int)((uint)(*param_1 << 0xb) >> 0x15) <= iVar4) break;
        iVar4 = iVar4 + 1;
        uVar9 = (uint)*(byte *)(param_1[2] + iVar7);
        iVar7 = param_1[1] + uVar9 * 4;
        *puVar5 = *(undefined1 *)(param_1[1] + uVar9 * 4);
        puVar5[1] = *(undefined1 *)(iVar7 + 1);
        puVar5[2] = *(undefined1 *)(iVar7 + 2);
        puVar5 = puVar5 + 3;
      }
      aiStack_3c[0] = aiStack_3c[0] + (uint)uStack_34;
      iVar8 = iVar7;
    }
  }
  else {
    iVar8 = 0;
    for (iVar3 = 0; iVar3 < (int)(uint)(*(ushort *)((int)param_1 + 2) >> 5); iVar3 = iVar3 + 1) {
      for (iVar4 = 0; iVar4 < (int)((uint)(*param_1 << 0xb) >> 0x15); iVar4 = iVar4 + 1) {
        uVar9 = (uint)*(byte *)(param_1[2] + iVar8 + iVar4);
        iVar7 = param_1[1] + uVar9 * 4;
        *(ushort *)(aiStack_3c[0] + uVar6 * 2 + iVar4 * 2) =
             (ushort)(*(byte *)(iVar7 + 1) >> 2) << 5 | (ushort)(*(byte *)(iVar7 + 2) >> 3) << 0xb |
             (ushort)(*(byte *)(param_1[1] + uVar9 * 4) >> 3);
      }
      aiStack_3c[0] = aiStack_3c[0] + (uint)uStack_34;
      iVar8 = iVar8 + iVar4;
    }
  }
  FUN_0c4a3dc0();
  return;
}


