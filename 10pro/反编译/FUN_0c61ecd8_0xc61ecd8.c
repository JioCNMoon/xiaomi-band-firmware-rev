// FUN_0c61ecd8 @ 0xc61ecd8  (thumb)

uint FUN_0c61ecd8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined1 unaff_r4;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  byte in_stack_0000001c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  byte bStack_c;
  
  uVar8 = (uint)in_stack_0000001c;
  bStack_c = 3;
  uStack_14 = param_3;
  uStack_10 = param_4;
  if (in_stack_00000014 == 0) {
    uVar8 = FUN_0c61e9b8(param_1,param_2,&uStack_14,in_stack_00000018,uVar8);
    return uVar8;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar4 + 0x118) == 0) {
    bVar1 = *(byte *)(iVar4 + 0x40);
    iVar4 = iVar4 + 0x38;
  }
  else {
    iVar4 = FUN_0c61dd08(*(int *)(iVar4 + 0x118),*(undefined4 *)(iVar4 + (uVar8 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar4 + 8);
  }
  if ((bVar1 & 0xf) == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    uVar7 = *(byte *)(param_2 + 2) & 0xf;
    if (uVar7 == 5) {
      iVar2 = *(int *)(*param_2 + 0x18);
    }
    else if (uVar7 == 7) {
      iVar2 = *(int *)(*param_2 + 0xc);
    }
    else {
      iVar2 = *(int *)(iVar4 + uVar7 * 4 + 0x10c);
    }
    if (iVar2 == 0) goto LAB_0c61edac;
    for (iVar4 = FUN_0c61dd08(iVar2,*(undefined4 *)(iVar4 + (uVar8 + 0x2a) * 4));
        (*(byte *)(iVar4 + 8) & 0xf) == 0; iVar4 = iVar4 + 0x38) {
      if (0x11 < uVar8) goto LAB_0c61ed9a;
      if (0xc < uVar8) {
        do {
          if (((bStack_c & 0xf) == 3) && (uVar7 = *(byte *)(param_2 + 2) & 0xf, uVar7 == 3)) {
            piVar6 = param_2;
            uVar10 = FUN_0c6120cc(param_1,&uStack_14);
            piVar5 = (int *)((ulonglong)uVar10 >> 0x20);
            iVar2 = (int)uVar10;
            *(undefined1 *)((int)param_2 + iVar2) = unaff_r4;
            *(undefined1 *)((int)piVar6 + (int)piVar5) = unaff_r4;
            uVar8 = *(byte *)(piVar5 + 2) & 0xf;
            uVar9 = *(undefined4 *)(iVar2 + 0xc);
            iVar4 = *(int *)(iVar2 + 0x10);
            if (uVar8 == 5) {
              iVar3 = *(int *)(*piVar5 + 0x18);
LAB_0c61edf8:
              if (iVar3 != 0) goto LAB_0c61edfa;
LAB_0c61ee3c:
              bVar1 = *(byte *)(iVar4 + 0x40);
              iVar4 = iVar4 + 0x38;
            }
            else {
              if (uVar8 != 7) {
                iVar3 = *(int *)(iVar4 + uVar8 * 4 + 0x10c);
                goto LAB_0c61edf8;
              }
              iVar3 = *(int *)(*piVar5 + 0xc);
              if (iVar3 == 0) goto LAB_0c61ee3c;
LAB_0c61edfa:
              iVar4 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar4 + (uVar7 + 0x2a) * 4));
              bVar1 = *(byte *)(iVar4 + 8);
            }
            if ((bVar1 & 0xf) != 0) goto LAB_0c61ee0e;
            iVar4 = *(int *)(iVar2 + 0x10);
            uVar8 = *(byte *)(piVar6 + 2) & 0xf;
            if (uVar8 == 5) {
              iVar3 = *(int *)(*piVar6 + 0x18);
LAB_0c61ee60:
              if (iVar3 != 0) goto LAB_0c61ee62;
LAB_0c61ee9a:
              iVar4 = iVar4 + 0x38;
            }
            else {
              if (uVar8 != 7) {
                iVar3 = *(int *)(iVar4 + uVar8 * 4 + 0x10c);
                goto LAB_0c61ee60;
              }
              iVar3 = *(int *)(*piVar6 + 0xc);
              if (iVar3 == 0) goto LAB_0c61ee9a;
LAB_0c61ee62:
              iVar4 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar4 + (uVar7 + 0x2a) * 4));
            }
            if ((*(byte *)(iVar4 + 8) & 0xf) == 0) {
              FUN_0c612110(iVar2,piVar5,piVar6);
              return 0;
            }
LAB_0c61ee0e:
            FUN_0c61e944(iVar2,iVar4,piVar5,piVar6,uVar9);
            bVar1 = *(byte *)(*(int *)(iVar2 + 0xc) + 8);
            if (bVar1 == 1) {
              return 0;
            }
            uVar8 = bVar1 & 0xf;
            if ((bVar1 & 0xf) != 0) {
              uVar8 = 1;
            }
            return uVar8;
          }
          FUN_0c612094(param_1,&uStack_14,param_2,0x2cc05434);
LAB_0c61ed9a:
        } while (uVar8 == 0x13);
      }
      FUN_0c612094(param_1,&uStack_14,param_2,0x2cc05454);
      iVar4 = extraout_r1;
LAB_0c61edac:
    }
  }
  uVar8 = FUN_0c61e944(param_1,iVar4,&uStack_14,param_2,in_stack_00000018);
  return uVar8;
}


