// FUN_0c35fec4 @ 0xc35fec4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c35fec4(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar5 = param_1;
  if (iRam20102c7c != 0) {
    iVar6 = iRam20102c7c;
    FUN_0ca4584c(0x200d34c4);
    iVar4 = FUN_0c348094(iRam20102c7c,0xc35fcd9,param_2);
    uVar5 = FUN_0ca458a8(0x200d34c4);
    if (iVar4 != 0) {
      uVar2 = FUN_0c35f614(param_1);
      uVar1 = *param_2;
      iVar4 = FUN_0c362a90(0,0,param_3);
      *(undefined2 *)(iVar4 + 4) = uVar1;
      *(undefined1 *)(iVar4 + 6) = uVar2;
      piVar3 = (int *)FUN_0c27b8c0();
      iVar8 = *piVar3;
      piVar3 = (int *)FUN_0ca57fd4(0x10);
      if (piVar3 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar3[2] = (int)&UNK_0c3637d1;
      piVar3[3] = iVar4;
      FUN_0c2799f4(iVar8 + 0x8c);
      iVar4 = *(int *)(iVar8 + 0xd0);
      *piVar3 = iVar8 + 0xcc;
      piVar3[1] = iVar4;
      **(int **)(iVar8 + 0xd0) = (int)piVar3;
      *(int **)(iVar8 + 0xd0) = piVar3;
      FUN_0c279a10(iVar8 + 0x8c);
      piVar3 = (int *)(iVar8 + 0x84);
      if (*piVar3 != 0) {
        return 0;
      }
      piVar7 = (int *)(iVar8 + 0x5c);
      *piVar7 = *piVar7 + 1;
      iVar4 = *piVar3;
      *piVar3 = 1;
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar8 + 0x48);
        uVar5 = *(undefined4 *)(iVar4 + 0x144);
        do {
          iVar4 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar4,iVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                               in_lr);
          if (iVar4 != -1) {
            if (iVar4 != 1) goto LAB_0c27ea96;
            goto LAB_0c27ea5e;
          }
          piVar3 = (int *)FUN_0ca40254();
          iVar4 = *piVar3;
        } while (iVar4 == 4);
        while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
               (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
          FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
        }
      }
LAB_0c27ea5e:
      *piVar7 = *piVar7 + -1;
      return 0;
    }
  }
  return uVar5;
}


