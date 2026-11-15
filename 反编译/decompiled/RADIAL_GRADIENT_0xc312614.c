/* RADIAL_GRADIENT @ 0xc312614 */

/* WARNING: Instruction at (ram,0x0c312616) overlaps instruction at (ram,0x0c312614)
    */

uint RADIAL_GRADIENT(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  byte *unaff_r7;
  byte *pbVar9;
  int in_stack_00000000;
  uint in_stack_00000004;
  
code_r0x0c312614:
  iVar8 = VectorTableLookup(param_1,&stack0x00000000,1);
  uVar1 = -param_1;
code_r0x0c312554:
  if ((int)uVar1 < 1) {
    if (uVar1 == 0xfffffff5) {
      uVar1 = 0;
    }
  }
  else {
    piVar6 = *(int **)(iVar8 + 0xc);
    uVar7 = 0;
    pbVar9 = unaff_r7;
    uVar4 = 0;
    if (piVar6 == (int *)0x0) goto code_r0x0c3125a2;
    do {
      while ((*(char *)(piVar6[1] + 0x19) == '\0' ||
             (uVar2 = func_0x0c312c38(piVar6[1],pbVar9), -1 < (int)uVar2))) {
        piVar6 = (int *)*piVar6;
        uVar2 = uVar4;
        if (piVar6 == (int *)0x0) {
          while( true ) {
            if ((int)uVar2 < 0) goto code_r0x0c3125b6;
            uVar4 = *pbVar9 + 3 & 0xfffffffc;
            uVar7 = uVar7 + uVar4;
            pbVar9 = pbVar9 + uVar4;
            if (uVar1 <= uVar7) {
              iVar5 = *(int *)(iVar8 + 8);
              if (-1 < iVar5) {
                if (*(char *)(iVar8 + 4) == '\0') {
                  unaff_r7[0] = 0;
                  unaff_r7[1] = 0;
                  unaff_r7[2] = 0;
                  unaff_r7[3] = 0;
                  unaff_r7[4] = 0;
                  unaff_r7[5] = 0;
                  unaff_r7[6] = 0;
                  unaff_r7[7] = 0;
                  unaff_r7[8] = 0;
                  unaff_r7[9] = 0;
                  unaff_r7[10] = 0;
                  unaff_r7[0xb] = 0;
                  unaff_r7[0xc] = 0;
                  unaff_r7[0xd] = 0;
                  unaff_r7[0xe] = 0;
                  unaff_r7[0xf] = 0;
                  uVar1 = func_0x0c1112f0(iVar5,unaff_r7 + 0x10,0xef);
                  if ((int)uVar1 < 0) {
                    puVar3 = (uint *)func_0x0c124610();
                    in_stack_00000004 = *puVar3;
                    in_stack_00000000 = iVar5;
                    func_0x0c130d74(3,uRam0c312664,uRam0c312660,0x34);
                    piVar6 = (int *)func_0x0c124610();
                    uVar1 = -*piVar6;
                  }
                  else {
                    *unaff_r7 = (byte)uVar1;
                    unaff_r7[1] = 0x22;
                  }
                  goto code_r0x0c312554;
                }
                if (*(char *)(iVar8 + 4) == '\x01') {
                  uVar1 = func_0x0c1112f0(iVar5);
                  if (-1 < (int)uVar1) goto code_r0x0c312554;
                  in_stack_00000000 = iVar5;
                  in_stack_00000004 = uVar1;
                  func_0x0c130d74(3,uRam0c31265c,uRam0c312658,0x42);
                  piVar6 = (int *)func_0x0c124610();
                  param_1 = *piVar6;
                  goto code_r0x0c312614;
                }
              }
              return 0xffffffea;
            }
            piVar6 = *(int **)(iVar8 + 0xc);
            uVar4 = 0;
            if (piVar6 != (int *)0x0) break;
code_r0x0c3125a2:
            uVar2 = func_0x0c312a78(pbVar9);
          }
        }
      }
      piVar6 = (int *)*piVar6;
      uVar4 = uVar2;
    } while (piVar6 != (int *)0x0);
code_r0x0c3125b6:
    func_0x0c130d74(3,uRam0c312654,uRam0c312650,199);
    uVar1 = uVar2;
  }
  return uVar1;
}

