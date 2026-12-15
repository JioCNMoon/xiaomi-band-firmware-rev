// FUN_0c7adc80 @ 0xc7adc80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7ad796) */
/* WARNING: Removing unreachable block (ram,0x0c7ad73e) */
/* WARNING: Removing unreachable block (ram,0x0c7ad80c) */
/* WARNING: Removing unreachable block (ram,0x0c7ad738) */
/* WARNING: Removing unreachable block (ram,0x0c7ad750) */
/* WARNING: Removing unreachable block (ram,0x0c7ad754) */
/* WARNING: Removing unreachable block (ram,0x0c7ad758) */
/* WARNING: Removing unreachable block (ram,0x0c7ad75e) */
/* WARNING: Removing unreachable block (ram,0x0c7ad762) */
/* WARNING: Removing unreachable block (ram,0x0c7ad76a) */
/* WARNING: Removing unreachable block (ram,0x0c7ad770) */
/* WARNING: Removing unreachable block (ram,0x0c7ad77c) */
/* WARNING: Removing unreachable block (ram,0x0c7ad790) */

void FUN_0c7adc80(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *extraout_r1;
  uint *puVar6;
  uint *puVar7;
  undefined4 *unaff_r4;
  uint uVar8;
  int unaff_r5;
  undefined4 *puVar9;
  undefined4 *unaff_r6;
  uint uVar10;
  uint unaff_r8;
  uint uVar11;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint in_r12;
  uint *puVar12;
  uint *puVar13;
  undefined4 in_pc;
  byte bVar14;
  char cVar15;
  undefined1 uVar16;
  byte bVar17;
  char cVar18;
  byte bVar19;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 uVar20;
  undefined1 auStack_3a4 [908];
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    puRam0c7ad7ce = (uint *)0xfe53f5e8;
    uRam0c7ad7d2 = 0xd92f2801;
    puRam0c7ad7d6 = (uint *)0x46302101;
    return;
  }
  if ((((param_2 != 0) &&
       (uStack_18 = param_4, iVar3 = func_0x0c596168(param_1,0x2cde4708), iVar3 != 0)) &&
      (iVar3 = func_0x0c597210(param_1,0), iVar3 != 0)) &&
     (((uVar4 = func_0x0c596478(), 2 < uVar4 && (iVar3 = func_0x0c597210(iVar3,2), iVar3 != 0)) &&
      ((iVar5 = func_0x0c5971a8(), iVar5 == 0 ||
       (iVar5 = func_0x0c597140(iVar5,param_2), iVar5 != 0)))))) {
    func_0x0c595c20(iVar3,param_2);
    if (*(char *)(param_1 + 0x35) != '\0') {
      FUN_0c89d674(iVar3);
    }
    uVar20 = func_0x0c596168(param_1,0x2cde4708);
    puVar1 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 != 0) {
      cVar15 = param_1 < 0;
      uVar16 = param_1 == 0;
      bVar14 = true;
                    /* WARNING: Could not recover jumptable at 0x0c7ad716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (!(bool)uVar16) {
        (*(code *)(unaff_r5 + param_1 + 1))();
        return;
      }
      if ((bool)cVar15) {
        bVar14 = (byte)((uint)&stack0x00000000 >> 0x11) & 1;
        cVar15 = -1 < (int)((uint)&stack0x00000000 >> 0x12);
        uVar16 = (uint)&stack0x00000000 >> 0x12 == 0xffffffff;
      }
      if (!(bool)cVar15) {
        if ((bool)cVar15) {
          *unaff_r4 = unaff_r10;
        }
        coprocessor_load2(5,in_cr15,0xc7ad38e);
        if ((bool)uVar16 || (bool)cVar15 != false) {
          bVar14 = false;
          cVar15 = (int)in_r12 < 0;
          uVar16 = in_r12 == 0;
          param_3 = in_r12;
        }
        cVar18 = '\0';
        if ((bool)cVar15) {
          uRam00000000 = param_3;
        }
        puVar13 = (uint *)auStack_3a4;
        coprocessor_storelong2(5,in_cr15,auStack_3a4);
        while( true ) {
          uVar4 = ((int *)puVar13)[1];
          puVar6 = (uint *)((int *)puVar13)[3];
          uVar8 = ((int *)puVar13)[4];
          uVar10 = ((int *)puVar13)[5];
          uVar11 = ((int *)puVar13)[6];
          iVar3 = ((int *)puVar13)[7];
          iVar5 = ((int *)puVar13)[8];
          puVar12 = (uint *)((int *)puVar13 + 9);
          if ((bool)cVar15) break;
          coprocessor_loadlong2(5,in_cr15,iVar3);
          bVar17 = bVar14;
          if ((bool)uVar16 || cVar15 != cVar18) {
            uVar4 = *puVar13 * 0x10000;
            bVar17 = uVar10 < uVar4 || uVar4 - uVar10 < (uint)bVar14;
            cVar18 = SBORROW4(uVar4,uVar10) != SBORROW4(uVar4 - uVar10,(uint)!(bool)bVar14);
            uVar4 = uVar4 - (uVar10 + !(bool)bVar14);
            cVar15 = (int)uVar4 < 0;
            uVar16 = uVar4 == 0;
          }
          if ((bool)cVar15) {
            ((int *)puVar13)[8] = iVar5;
            ((int *)puVar13)[7] = iVar3;
            ((int *)puVar13)[6] = uVar11;
            puVar12 = (uint *)((int *)puVar13 + 5);
            *puVar12 = uVar8;
          }
          coprocessor_loadlong2(5,in_cr15,puVar6);
          if ((bool)cVar15) {
            unaff_r11 = *puVar1;
          }
          coprocessor_store2(5,in_cr15,((int *)puVar13)[2] + -0x3a4);
          puVar7 = puVar6;
          if (cVar15 != cVar18) {
            bVar17 = 0;
            puVar7 = (uint *)(unaff_r8 | 0x600000);
            cVar15 = (int)puVar7 < 0;
            uVar16 = puVar7 == (uint *)0x0;
          }
          coprocessor_function2(5,5,7,in_cr15,in_cr3,in_cr8);
                    /* WARNING (jumptable): Read-only address (ram,0x0c7ad7ce) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c7ad7d2) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c7ad7d6) is written */
                    /* WARNING: Read-only address (ram,0x0c7ad7ce) is written */
                    /* WARNING: Read-only address (ram,0x0c7ad7d2) is written */
                    /* WARNING: Read-only address (ram,0x0c7ad7d6) is written */
          if ((bool)uVar16 || cVar15 != cVar18) {
            puRam0c7ad7ce = puVar6;
            uRam0c7ad7d2 = unaff_r11;
            puRam0c7ad7d6 = puVar12;
          }
          if ((bool)cVar15) {
            uVar4 = *puVar6;
          }
          coprocessor_load2(5,in_cr15,uVar11 - 0x3a4);
          puVar9 = unaff_r6;
          if ((bool)cVar15) {
            puVar9 = (undefined4 *)((int)unaff_r6 - ((uint)puVar7 >> 0x12));
            *unaff_r6 = puVar7;
          }
          coprocessor_storelong2(5,in_cr15,puVar7);
          if ((bool)uVar16 || cVar15 != cVar18) {
            bVar17 = (byte)((uint)puVar7 >> 0x10) & 1;
            uVar4 = in_r12 ^ (int)puVar7 << 0x10;
          }
          coprocessor_store2(5,in_cr15,iVar5 + -0x3a4);
          if (cVar18 != '\0') {
            bVar17 = false;
            puVar7 = (uint *)0x400000;
          }
          coprocessor_function2(5,3,7,in_cr15,in_cr14,in_cr8);
          puVar13 = *(uint **)(uVar4 - 4);
          unaff_r11 = *(undefined4 *)(uVar4 - 8);
          uVar20 = CONCAT44(2,puVar7);
          cVar15 = '\0';
          coprocessor_store2(5,in_cr15,puVar7 + -0xe9);
          uVar16 = false;
          bVar19 = bVar17;
          if (puVar9 != (undefined4 *)0x0) {
            coprocessor_function2(5,5,7,in_cr15,in_cr6,in_cr8);
            if ((bool)bVar17) {
              bVar19 = 0;
              uVar11 = 0;
            }
            cVar15 = '\0';
            uVar20 = func_0x0c596ac8(puVar9);
            uVar16 = bVar17;
          }
          puVar1 = (undefined4 *)uVar20;
          bVar14 = bVar19;
          if ((bool)uVar16 || cVar15 != cVar18) {
            uVar4 = (int)puVar1 * 0x1000000;
            bVar14 = 0xf38527d3 < uVar4 || CARRY4(uVar4 + 0xc7ad82c,(uint)bVar19);
            cVar18 = SCARRY4(uVar4,0xc7ad82c) != SCARRY4(uVar4 + 0xc7ad82c,(uint)bVar19);
            iVar5 = uVar4 + 0xc7ad82c + (uint)bVar19;
            cVar15 = iVar5 < 0;
            uVar16 = iVar5 == 0;
          }
          puVar2 = puVar1;
          if ((bool)cVar15) {
            puVar2 = (undefined4 *)((int)puVar1 - (uVar11 >> 0xc));
            *puVar1 = puVar7;
          }
          coprocessor_function2(5,4,7,in_cr15,in_cr8,in_cr8);
          if ((bool)uVar16) {
            *(undefined4 *)(iVar3 + -0x6f) = in_pc;
          }
          if ((bool)bVar14) {
            bVar14 = 0;
            uVar16 = (uVar8 & 0x10000000) == 0;
            cVar15 = false;
          }
          puVar1 = puVar2;
          if ((bool)cVar15) {
            puVar1 = (undefined4 *)((int)puVar2 - (int)((longlong)uVar20 >> 0x2c));
            *puVar2 = puVar7;
          }
          *puVar13 = uVar8;
          func_0x0c596ac8(puVar1);
          puVar1 = extraout_r1;
          unaff_r6 = puVar9;
        }
        return;
      }
      return;
    }
  }
  return;
}


