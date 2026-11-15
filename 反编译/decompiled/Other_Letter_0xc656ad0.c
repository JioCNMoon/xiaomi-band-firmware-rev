/* Other_Letter @ 0xc656ad0 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 Other_Letter(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  uint unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  undefined4 *puVar9;
  bool bVar10;
  
code_r0x0c656ad0:
  func_0x0c6563a0(param_1);
  if ((code *)unaff_r4[9] != (code *)0x0) {
    (*(code *)unaff_r4[9])(*(undefined2 *)((int)unaff_r4 + 0x16a));
  }
  puVar5 = (undefined4 *)func_0x0c65ab58();
  func_0x0c6563f8(*puVar5);
  if ((char)unaff_r4[2] == '\x01') goto code_r0x0c6569ec;
  do {
    func_0x0c656558(unaff_r4[1]);
    uVar8 = (uint)(byte)unaff_r4[2];
    while (uVar8 == 1) {
code_r0x0c6569ec:
      iVar3 = func_0x0c6560f8(unaff_r4[5],unaff_r7 + 4,0);
      puVar4 = (uint *)(iVar3 + 1);
      uVar8 = (uint)(byte)unaff_r4[2];
      if (puVar4 != (uint *)0x0) {
        if (uVar8 == 0) break;
        piVar6 = *(int **)(unaff_r7 + 4);
        if (unaff_r5 < piVar6) {
          if (piVar6 == unaff_r6) {
            puVar5 = (undefined4 *)func_0x0c65ab58();
            param_1 = *puVar5;
            goto code_r0x0c656ad0;
          }
        }
        else if (piVar6 < (int *)0x411) {
          if (piVar6 == (int *)0x311) {
            puVar9 = *(undefined4 **)(unaff_r7 + 8);
            puVar5 = (undefined4 *)func_0x0c65ab58();
            func_0x0c6563a0(*puVar5);
            (*(code *)*puVar9)(puVar9[1]);
            puVar5 = (undefined4 *)func_0x0c65ab58();
            func_0x0c6563f8(*puVar5);
            uVar8 = (uint)(byte)unaff_r4[2];
          }
        }
        else {
          uVar7 = (int)piVar6 - 0x411;
          bVar10 = uVar7 == 4;
          switch(uVar7) {
          case 1:
            while( true ) {
              unaff_r4 = unaff_r8;
              if (bVar10) {
                unaff_r5[9] = unaff_r9;
              }
              func_0x0c5f9d44(puVar4);
              unaff_r8 = (uint *)unaff_r4[1];
              if (unaff_r4 == (uint *)unaff_r5[10]) break;
code_r0x0c7169ec:
              if ((code *)unaff_r4[9] != (code *)0x0) {
                (*(code *)unaff_r4[9])(*(undefined2 *)((int)unaff_r5 + 6),0xffffffff,unaff_r4[10]);
              }
              if (*unaff_r5 != 0) {
                func_0x0c64287c();
              }
              uVar8 = *unaff_r4;
              *(uint *)unaff_r4[1] = uVar8;
              uVar7 = unaff_r4[1];
code_r0x0c716a0a:
              puVar4 = unaff_r4;
              *(uint *)(uVar8 + 4) = uVar7;
              *puVar4 = unaff_r9;
              puVar4[1] = unaff_r9;
              if (*unaff_r5 != 0) {
                func_0x0c6428a4();
              }
              if (puVar4[4] != 0) {
                func_0x0c5f9d44();
                puVar4[4] = unaff_r9;
              }
              if (puVar4[0xd] != 0) {
                func_0x0c641ef0();
                func_0x0c641e20(puVar4[0xd]);
              }
              bVar10 = puVar4 == (uint *)unaff_r5[9];
            }
code_r0x0c716a4c:
            func_0x0c5f9d44();
            if (*unaff_r5 != 0) {
              func_0x0c6428cc();
            }
          case 0:
            func_0x0c5f9d44();
            piVar2 = (int *)((int *)unaff_r6[1])[1];
            piVar6 = (int *)unaff_r6[1];
            while (piVar1 = piVar2, piVar6 != unaff_r6) {
              if (*(ushort *)(piVar6 + 2) == unaff_r7) {
                iVar3 = *piVar6;
                *piVar1 = iVar3;
                *(int *)(iVar3 + 4) = piVar6[1];
                *piVar6 = 0;
                piVar6[1] = 0;
                func_0x0c5f9d44();
                piVar2 = (int *)piVar1[1];
                piVar6 = piVar1;
              }
              else {
                piVar2 = (int *)piVar1[1];
                piVar6 = piVar1;
              }
            }
            return 0;
          case 2:
            goto code_r0x0c716a0a;
          case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 4:
            unaff_r8 = (uint *)unaff_r4[1];
            if (!bVar10) {
              unaff_r9 = 0;
              goto code_r0x0c7169ec;
            }
            goto code_r0x0c716a4c;
          }
        }
      }
    }
  } while( true );
}

