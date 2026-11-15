/* LABEL_DOT_NUM @ 0xc3fcd58 */

void LABEL_DOT_NUM(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  uint uVar7;
  int unaff_r5;
  undefined4 *unaff_r6;
  uint *puVar8;
  uint unaff_r7;
  int iVar9;
  uint uStack00000030;
  undefined4 uStack00000190;
  
  *(char *)(unaff_r6 + 1) = (char)unaff_r4;
  *unaff_r6 = param_4;
  unaff_r6[1] = unaff_r4;
  unaff_r6[2] = unaff_r5;
  uStack00000190 = *(undefined4 *)(param_3 + 0x50);
  *(undefined1 *)(unaff_r7 + 8) = 0x10;
  *(char *)(unaff_r7 + 6) = (char)uStack00000190;
  *(undefined1 *)(*(int *)(unaff_r7 + 0x50) + 7) = 0x10;
  unaff_r6[3] = param_3;
  unaff_r6[4] = unaff_r6 + 3;
  unaff_r6[5] = unaff_r7;
  uVar7 = *(uint *)(unaff_r5 + 8);
  puVar8 = *(uint **)(unaff_r5 + 0xc);
  iVar9 = unaff_r5 + 0x10;
  uStack00000030 = param_2 >> 0x11;
  uVar1 = (undefined1)uVar7;
  *(undefined1 *)((int)puVar8 + 7) = uVar1;
  *(undefined1 *)(uStack00000030 + 8) = uVar1;
  *puVar8 = uStack00000030;
  puVar8[1] = uVar7;
  puVar8[2] = (uint)puVar8;
  puVar8[3] = unaff_r7;
  *puVar8 = param_3;
  puVar8[1] = uVar7;
  puVar8[2] = (uint)puVar8;
  puVar8[3] = unaff_r7;
  *(undefined1 *)(param_3 + 5) = uVar1;
  *(undefined1 *)(uStack00000030 + 6) = uVar1;
  iVar5 = func_0x0c533824(0x10);
  piVar4 = piRam0c3fce94;
  pcVar3 = pcRam0c3fce84;
  pcVar2 = pcRam0c3fce80;
  if (iVar5 != 0) {
    iVar6 = (int)*pcRam0c3fce80;
    iVar5 = (int)*pcRam0c3fce84;
    func_0x0c130d74(6,uRam0c3fce90,uRam0c3fce8c,uRam0c3fce88,iVar6,iVar5,uVar7,iVar9);
    piVar4 = piRam0c3fce94;
    if ((*pcVar2 != '\x02') || (*pcVar3 != '\x02')) {
      func_0x0c130d74(6,uRam0c3fce9c,uRam0c3fce8c,uRam0c3fce98,iVar6,iVar5,uVar7,iVar9);
      if (*piVar4 != 0) {
        func_0x0c9e515c();
        *piVar4 = 0;
      }
      piVar4 = piRam0c3fcea0;
      if (*piRam0c3fcea0 != 0) {
        func_0x0c9b2b20();
        *piVar4 = 0;
      }
      piVar4 = piRam0c3fcea4;
      func_0x0c130d74(6,uRam0c3fceb0,uRam0c3fceac,uRam0c3fcea8,iVar6,iVar5);
      if (*piVar4 != 0) {
        func_0x0c4c8c5c();
        *piVar4 = 0;
      }
    }
    return;
  }
  func_0x0c130d74(6,uRam0c3fce9c,uRam0c3fce8c,uRam0c3fce98);
  if (*piVar4 != 0) {
    func_0x0c9e515c();
    *piVar4 = 0;
  }
  piVar4 = piRam0c3fcea0;
  if (*piRam0c3fcea0 != 0) {
    func_0x0c9b2b20();
    *piVar4 = 0;
  }
  piVar4 = piRam0c3fcea4;
  func_0x0c130d74(6,uRam0c3fceb0,uRam0c3fceac,uRam0c3fcea8);
  if (*piVar4 != 0) {
    func_0x0c4c8c5c();
    *piVar4 = 0;
  }
  func_0x0c130d74(6,uRam0c3fceb4,uRam0c3fce8c,uRam0c3fce88);
  return;
}

