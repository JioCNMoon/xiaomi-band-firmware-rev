// FUN_0c5154b4 @ 0xc5154b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5154b4(int *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  ushort *puVar5;
  int extraout_r1;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte bStackY_263;
  int iStack_238;
  int *piStack_234;
  uint uStack_230;
  int *piStack_22c;
  undefined1 auStack_228 [516];
  
  piVar8 = *(int **)(param_2 + 0xc);
  do {
    if (piVar8 == (int *)0x0) {
      return;
    }
    if ((int)((uint)*(byte *)(piVar8 + 2) << 0x1f) < 0) {
      iVar11 = piVar8[4];
    }
    else {
      iVar11 = (int)piVar8 + 9;
    }
    FUN_0ca4ef40(6,0,0x2cc27d28,0x2cbc6670,0x17e,iVar11);
    bVar1 = *(byte *)(piVar8 + 2);
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 0) goto LAB_0c5156b0;
      uVar4 = (uint)*(ushort *)((int)piVar8 + 0x1a);
      if (uVar4 != 0) goto LAB_0c51550e;
LAB_0c515692:
      iVar11 = (int)piVar8 + 9;
LAB_0c515694:
      FUN_0ca4ef40(3,0,0x2cc27dc4,0x2cbc6670,0x1b0,iVar11);
    }
    else {
      if (piVar8[3] != 0) {
        uVar4 = (uint)*(ushort *)((int)piVar8 + 0x1a);
        if (uVar4 != 0) {
LAB_0c51550e:
          iVar9 = 0;
          puVar7 = (ushort *)piVar8[5];
          iVar11 = 0;
          puVar5 = puVar7 + uVar4 * 4;
          do {
            while( true ) {
              uVar4 = *puVar7 & 0xfff;
              iVar6 = (int)(uint)*puVar7 >> 0xc;
              if (uVar4 == 0x43) break;
              if (uVar4 == 0x99) {
                if (iVar6 == 5) {
                  iVar9 = *(int *)(puVar7 + 2) + 4;
                }
                else if (iVar6 == 4) {
                  iVar9 = *(int *)(puVar7 + 2);
                }
                else {
                  iVar9 = 0;
                }
              }
LAB_0c515522:
              puVar7 = puVar7 + 4;
              if (puVar5 == puVar7) goto LAB_0c51554c;
            }
            if (iVar6 == 5) {
              iVar11 = *(int *)(puVar7 + 2) + 4;
              goto LAB_0c515522;
            }
            if (iVar6 != 4) {
              iVar11 = 0;
              goto LAB_0c515522;
            }
            iVar11 = *(int *)(puVar7 + 2);
            puVar7 = puVar7 + 4;
          } while (puVar5 != puVar7);
LAB_0c51554c:
          if ((iVar9 != 0) && (iVar11 != 0)) {
            FUN_0c4ed89c(&iStack_238,*param_1);
            iVar6 = iRam20103f38;
            if (iStack_238 == 0) {
              iRam20103f38 = iRam20103f38 + 1;
              FUN_0ca46938(auStack_228,0x200,0x2cc27d78,param_3,*(undefined4 *)(*param_1 + 4),iVar6,
                           iVar11);
            }
            else {
              FUN_0c4ed89c(&uStack_230,*param_1);
              uVar2 = FUN_0c504700(uStack_230);
              iVar6 = iRam20103f38;
              iRam20103f38 = iRam20103f38 + 1;
              FUN_0ca46938(auStack_228,0x200,0x2cc27d78,param_3,uVar2,iVar6,iVar11);
              piVar10 = piStack_22c;
              if ((piStack_22c != (int *)0x0) &&
                 (iVar11 = piStack_22c[1], piStack_22c[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)(*piStack_22c + 8))();
                FUN_0c9c1c5c(piVar10);
              }
            }
            piVar10 = piStack_234;
            if ((piStack_234 != (int *)0x0) &&
               (iVar11 = piStack_234[1], piStack_234[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)(*piStack_234 + 8))();
              FUN_0c9c1c5c(piVar10);
            }
            uStack_230 = 0xb75043;
            piStack_22c = (int *)0x0;
            iVar11 = func_0x0c5975d8(auStack_228);
            piVar3 = (int *)FUN_0ca57fd4(iVar11 + 5);
            piVar10 = piVar3 + 1;
            *piVar3 = 1;
            func_0x0c596378(piVar10,auStack_228);
            iVar11 = (int)(uStack_230 & 0xffff) >> 0xc;
            if ((iVar11 != 5) && (piVar10 = piVar3, iVar11 != 4)) {
              piVar10 = (int *)0x0;
            }
            piStack_22c = piVar3;
            FUN_0c515368(piVar8 + 5,&uStack_230);
            iVar11 = FUN_0c51aa00(*param_1,iVar9,0);
            if (iVar11 == 0) {
              if ((int)((uint)*(byte *)(piVar8 + 2) << 0x1f) < 0) {
                iVar11 = piVar8[4];
              }
              else {
                iVar11 = (int)piVar8 + 9;
              }
              FUN_0ca4ef40(3,0,0x2cc27d88,0x2cbc6670,0x1ac,iVar9,iVar11);
            }
            else {
              FUN_0c3e2fe0(*(undefined4 *)(*param_1 + 0x78),piVar10);
              FUN_0ca57f88(iVar11);
            }
            if (((int)(uStack_230 & 0xffff) >> 0xc == 5) && (piStack_22c != (int *)0x0)) {
              iVar11 = *piStack_22c;
              if (iVar11 == 0) {
                uVar2 = 0x2cc1f4c0;
                FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,
                             0x2cc1f4c8);
                FUN_0ca3dfe4(0x2cc1f544,0x60);
                *(undefined4 *)((uint)bStackY_263 + extraout_r1) = uVar2;
                uRam2cc1f540 = (uint)*(byte *)(iVar11 + 0x15);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              *piStack_22c = iVar11 + -1;
              if (iVar11 + -1 < 1) {
                FUN_0ca57f88();
              }
            }
            goto LAB_0c51565e;
          }
          if ((bVar1 & 1) == 0) goto LAB_0c515692;
        }
        iVar11 = piVar8[4];
        goto LAB_0c515694;
      }
LAB_0c5156b0:
      FUN_0ca4ef40(3,0,0x2cc27d50,0x2cbc6670,0x180,iVar11);
    }
LAB_0c51565e:
    piVar8 = (int *)*piVar8;
  } while( true );
}


