/* charger_index @ 0xc378950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void charger_index(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr15;
  float fVar5;
  
  coprocessor_function2(6,5,0,in_cr4,in_cr15,in_cr3);
  func_0x0c130d74(3,uRam0c378998,_DAT_0c378988,*in_r3);
  uVar1 = *(uint *)(unaff_r7 + 0x18);
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  iVar2 = iVar4 + ((((iVar4 << 5 | uVar1 >> 0x1b) - iVar4) - (uint)(uVar1 * 0x20 < uVar1)) * 0x200 |
                  uVar1 * 0x1f >> 0x17) + (uint)CARRY4(uVar1 * 0x3e00,uVar1);
  *(uint *)(unaff_r5 + 0x48) = uVar1 * 1000000;
  *(uint *)(unaff_r5 + 0x4c) =
       iVar4 + (((iVar2 * 0x40 | uVar1 * 0x3e01 >> 0x1a) - iVar2) -
               (uint)(uVar1 * 0xf8040 < uVar1 * 0x3e01)) + (uint)CARRY4(uVar1 * 999999,uVar1);
  piVar3 = *(int **)(unaff_r5 + 0x44);
  iVar4 = *piVar3;
  *(int *)(unaff_r5 + 0x50) = iVar4;
  iVar4 = unaff_r4 + iVar4;
  uVar1 = piVar3[1];
  *(float *)(unaff_r5 + 0x58) = (float)uVar1;
  fVar5 = (float)unaff_r6 + (float)uVar1;
  *(ushort *)(unaff_r5 + 0x5e) = (ushort)*(byte *)((int)piVar3 + 10);
  iVar2 = piVar3[2];
  *(float *)(unaff_r5 + 0x58) = fVar5;
  *(short *)(unaff_r5 + 0x5c) = (short)iVar2;
  *(int *)(unaff_r5 + 0x50) = iVar4;
  func_0x0c67de50(fVar5);
  func_0x0c130d74(7,uRam0c378990,_DAT_0c378988,iVar4);
  func_0x0c2297f4(*(undefined4 *)(unaff_r5 + 0x14),unaff_r5 + 0x48,*(undefined2 *)(iRam0c378994 + 4)
                 );
  return;
}

