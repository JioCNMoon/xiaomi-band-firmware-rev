/* hxa @ 0xc0e8bd8 */

void hxa(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r4;
  uint uVar8;
  int unaff_r5;
  int *unaff_r7;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *unaff_r11;
  int *piStack00000000;
  
  puVar3 = &stack0x000002a8;
  while( true ) {
    piStack00000000 = unaff_r7 + 0xc;
    unaff_r7[9] = (int)puVar3;
    iVar1 = func_0x0c10944c(unaff_r5,param_2,puVar3,unaff_r4);
    iVar4 = unaff_r7[10];
    unaff_r7[0xb] = iVar1;
    unaff_r7[10] = iVar4 + iVar1;
    if (((uint *)(unaff_r7 + 0x22) == unaff_r11) || (unaff_r4 <= (uint)(iVar4 + iVar1))) break;
    puVar5 = (uint *)unaff_r7[4];
    uVar2 = *unaff_r11;
    uVar8 = *puVar5;
    uVar10 = puVar5[1];
    uVar9 = unaff_r11[1];
    uVar6 = uVar2 + uVar8;
    iVar4 = uVar9 + uVar10 + CARRY4(uVar2,uVar8);
    iVar1 = iVar4 * 3 + (uint)CARRY4(uVar6,uVar6) + (uint)CARRY4(uVar6 * 2,uVar6);
    unaff_r7[3] = uVar2;
    unaff_r7[4] = (int)(puVar5 + 2);
    unaff_r7[2] = uVar6;
    uVar7 = *(undefined4 *)unaff_r7[5];
    unaff_r7[5] = (int)((undefined4 *)unaff_r7[5] + 1);
    func_0x0c67e7ac(uVar6 * 100,
                    iVar4 + iVar1 + (iVar1 * 0x20 | uVar6 * 3 >> 0x1b) +
                                    (uint)CARRY4(uVar6 * 3,uVar6 * 0x60) +
                            (uint)CARRY4(uVar6 * 99,uVar6),unaff_r7[7],unaff_r7[6]);
    iVar1 = uVar10 * 3 + (uint)CARRY4(uVar8,uVar8) + (uint)CARRY4(uVar8 * 2,uVar8);
    iVar11 = unaff_r7[7];
    iVar4 = unaff_r7[6];
    func_0x0c67e7ac(uVar8 * 100,
                    uVar10 + iVar1 + (iVar1 * 0x20 | uVar8 * 3 >> 0x1b) +
                                     (uint)CARRY4(uVar8 * 3,uVar8 * 0x60) +
                             (uint)CARRY4(uVar8 * 99,uVar8),iVar11,iVar4);
    uVar2 = unaff_r7[3];
    unaff_r11 = unaff_r11 + 2;
    iVar1 = uVar9 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2);
    func_0x0c67e7ac(uVar2 * 100,
                    uVar9 + iVar1 + (iVar1 * 0x20 | uVar2 * 3 >> 0x1b) +
                                    (uint)CARRY4(uVar2 * 3,uVar2 * 0x60) +
                            (uint)CARRY4(uVar2 * 99,uVar2),iVar11,iVar4);
    unaff_r5 = unaff_r7[1];
    piStack00000000 = (int *)uVar2;
    param_2 = func_0x0c12a910(unaff_r5,0x80,uRam0c0e8a08,uVar7);
    puVar3 = (undefined1 *)(unaff_r7[9] + unaff_r7[0xb]);
    unaff_r4 = unaff_r7[8] - unaff_r7[0xb];
    unaff_r7[8] = unaff_r4;
  }
  iVar1 = *unaff_r7;
  uVar2 = unaff_r7[10];
  uVar6 = *(uint *)(iVar1 + 8);
  *(uint *)(iVar1 + 8) = uVar6 + uVar2;
  *(uint *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (uint)CARRY4(uVar6,uVar2);
  return;
}

