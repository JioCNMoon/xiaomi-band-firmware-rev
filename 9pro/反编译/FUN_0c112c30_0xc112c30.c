//  @ 0xc112c30  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c112c30(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar10;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar11;
  uint *puVar12;
  undefined8 uVar13;
  undefined1 auStack_2c [16];
  undefined4 auStack_1c [7];
  
code_r0x0c112c30:
  (*param_4)(param_1);
  do {
    func_0x0c480378(*(undefined4 *)*unaff_r5);
    do {
      while( true ) {
        do {
          do {
            if (*(char *)(unaff_r4 + 8) != '\x01') {
              return (int *)0x0;
            }
            piVar5 = *(int **)(unaff_r4 + 0x14);
            *unaff_r7 = unaff_r6;
          } while ((piVar5 == (int *)0x0) || (*piVar5 == 0));
          uVar13 = func_0x0c03ca38(piVar5 + 2,unaff_r7 + 1,0xc);
          piVar5 = (int *)uVar13;
        } while (piVar5 == (int *)0x0);
        if (*(char *)(unaff_r4 + 8) == '\0') {
          return (int *)0x0;
        }
        uVar8 = unaff_r7[1];
        if (0x415 < uVar8) break;
        if (uVar8 < 0x411) {
          if (uVar8 == 0x311) {
            puVar11 = (undefined4 *)unaff_r7[2];
            func_0x0c476708(*(undefined4 *)*unaff_r5);
            param_4 = (code *)*puVar11;
            param_1 = puVar11[1];
            goto code_r0x0c112c30;
          }
        }
        else {
          puVar12 = (uint *)register0x00000054;
          uVar4 = CONCAT44(unaff_r5,unaff_r4);
          switch(uVar8 - 0x411) {
          case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 1:
            *(uint *)(unaff_r4 + 4) = uVar8 - 0x411;
            return piVar5;
          case 2:
            puVar12 = (uint *)auStack_2c;
            unaff_r7 = auStack_1c;
            func_0x0c440f24(*(int *)(*piVar5 + -0xc) + (int)piVar5);
            uVar4 = uVar13;
          case 4:
            iVar10 = (int)((ulonglong)uVar4 >> 0x20);
            piVar5 = (int *)uVar4;
            *(undefined1 *)(piVar5 + 3) = 0;
            *(undefined4 *)((int)piVar5 + 0xd) = *(undefined4 *)(iVar10 + 0x2c);
            *(undefined1 *)((int)piVar5 + 0x11) = *(undefined1 *)(iVar10 + 0x38);
            *(undefined2 *)((int)piVar5 + 0x12) = *(undefined2 *)(iVar10 + 0x3a);
            *(undefined2 *)(piVar5 + 5) = *(undefined2 *)(iVar10 + 0x3c);
            *(undefined2 *)((int)piVar5 + 0x16) = *(undefined2 *)(iVar10 + 0x3e);
            *(ushort *)(piVar5 + 6) =
                 (ushort)(0.0 < *(float *)(iVar10 + 0x34)) * (short)(int)*(float *)(iVar10 + 0x34);
            *(undefined2 *)((int)piVar5 + 0x1a) = *(undefined2 *)(iVar10 + 0x40);
            *(undefined2 *)(piVar5 + 7) = *(undefined2 *)(iVar10 + 0x42);
            uVar1 = *(undefined1 *)(iVar10 + 0x44);
            *(undefined1 *)((int)piVar5 + 0x1f) = 0;
            *(undefined1 *)((int)piVar5 + 0x1e) = uVar1;
            piVar5[8] = 0;
            *(ushort *)(piVar5 + 9) =
                 (ushort)(0.0 < *(float *)(iVar10 + 0x30)) * (short)(int)*(float *)(iVar10 + 0x30);
            iVar6 = func_0x0c1895bc((int)piVar5 + *(int *)(*piVar5 + -0xc) + 4,piVar5 + 3,0x1a);
            if (iVar6 != 0x1a) {
              unaff_r7[1] = *(undefined4 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x540);
              puVar11 = (undefined4 *)func_0x0c064120();
              uVar9 = unaff_r7[1];
              *puVar12 = *puVar11;
              func_0x0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar9);
            }
            puVar11 = unaff_r7 + 3;
            piVar5[1] = piVar5[1] + 1;
            if (*(char *)(iVar10 + 0x45) != '\0') {
              *(undefined1 *)(unaff_r7 + 3) = 1;
              uVar2 = *(ushort *)(iVar10 + 0x4a);
              *(undefined4 *)((int)unaff_r7 + 0xd) = *(undefined4 *)(iVar10 + 0x2c);
              *(undefined1 *)((int)unaff_r7 + 0x11) = *(undefined1 *)(iVar10 + 0x46);
              uVar3 = *(undefined2 *)(iVar10 + 0x48);
              *(ushort *)(unaff_r7 + 5) = uVar2;
              *puVar12 = (uint)uVar2;
              *(undefined2 *)((int)unaff_r7 + 0x12) = uVar3;
              func_0x0c06b0e8(6,0x2c6734ba,0x2c670e35);
              iVar6 = func_0x0c1895bc((int)piVar5 + *(int *)(*piVar5 + -0xc) + 4,puVar11,10);
              if (iVar6 != 10) {
                unaff_r7[1] = *(undefined4 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x540);
                puVar7 = (undefined4 *)func_0x0c064120();
                uVar9 = unaff_r7[1];
                *puVar12 = *puVar7;
                func_0x0c06b0e8(3,0x2c6734cc,0x2c670e35,uVar9);
              }
              piVar5[1] = piVar5[1] + 1;
            }
            *puVar11 = uRam2c6740a4;
            unaff_r7[4] = uRam2c6740a8;
            func_0x0c187aaa(0x2c674c70,piVar5[0x36],puVar11);
            iVar6 = *(int *)(*piVar5 + -0xc);
            puVar12[2] = (uint)*(byte *)(iVar10 + 0x44);
            puVar12[1] = (uint)*(ushort *)(iVar10 + 0x3c);
            *puVar12 = (uint)*(ushort *)(iVar10 + 0x3a);
            piVar5 = (int *)func_0x0c06b0e8(6,0x2c6734e4,0x2c670e35,
                                            *(undefined4 *)((int)piVar5 + iVar6 + 0x540));
            return piVar5;
          case 3:
            return piVar5;
          }
        }
      }
    } while (uVar8 != 0xf01);
    func_0x0c476708(*(undefined4 *)*unaff_r5);
    if (*(code **)(unaff_r4 + 0x24) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x24))(*(undefined2 *)(unaff_r4 + 0x16a),unaff_r4 + 0x16c);
    }
  } while( true );
}


