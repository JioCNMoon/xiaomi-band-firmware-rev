// FUN_0c35804c @ 0xc35804c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c35804c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  uint auStack_2c [2];
  
  uVar12 = FUN_0c35c2f8(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  iVar5 = (int)uVar12;
  if (iVar5 != 0) {
    iVar1 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar12 >> 0x20),in_stack_00000004[2],
                         in_stack_00000004[3]);
    if (iVar1 == 0) {
      FUN_0c14c12c(param_1,iVar5);
    }
    else {
      uVar2 = FUN_0c06756c(iVar5);
      iVar3 = FUN_0c3570f0(uRam200d59c8,uVar2);
      FUN_0c070790(uVar2);
      uVar2 = FUN_0c06756c(iVar1);
      iVar4 = FUN_0c3570f0(uRam200d59c8,uVar2);
      FUN_0c070790(uVar2);
      if ((iVar4 == 0) || (iVar3 == 0)) {
        FUN_0c35e5e0(3,_FUN_0c358258,0x2c70af13,0xe3,iVar5,iVar1);
        FUN_0c14c12c(param_1,iVar5);
        FUN_0c14c12c(param_1,iVar1);
        FUN_0c070790(iVar3);
        FUN_0c070790(iVar4);
        uVar2 = FUN_0c14da0e(param_1,0x2c70b2ce);
        return uVar2;
      }
      FUN_0c14c12c(param_1,iVar5);
      FUN_0c14c12c(param_1,iVar1);
      iVar5 = FUN_0c35ca36(param_1,auStack_2c,in_stack_00000004[4],in_stack_00000004[5]);
      if ((iVar5 != 0) && (iVar5 = FUN_0c14da68(param_1,0x140), iVar5 != 0)) {
        *(undefined4 *)(iVar5 + 0x13c) = in_stack_00000008;
        piVar11 = (int *)in_stack_00000004[2];
        uVar10 = in_stack_00000004[3];
        if (0xfffffff4 < uVar10) {
          *piVar11 = *piVar11 + 1;
        }
        *(int **)(iVar5 + 0x130) = piVar11;
        *(uint *)(iVar5 + 0x134) = uVar10;
        iVar1 = FUN_0c360960(param_1);
        *(undefined1 *)(iVar5 + 4) = 6;
        *(undefined1 *)(iVar5 + 0x20) = 0x1d;
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined4 *)(iVar5 + 0x30) = 0;
        *(undefined4 *)(iVar5 + 0x34) = 0;
        *(undefined4 *)(iVar5 + 0xb8) = 0;
        *(undefined4 *)(iVar5 + 0xcc) = 0;
        *(int *)(iVar5 + 0x24) = iVar1;
        *(undefined **)(iVar5 + 0x28) = &UNK_0c3d4089;
        if ((auStack_2c[0] & 0xfffffff8) == 0) {
          iVar6 = func_0x0c434888(iVar3);
          iVar7 = func_0x0c434888(iVar4);
          iVar8 = FUN_0c090b54(iVar6 + 1 + iVar7 + 1);
          *(int *)(iVar5 + 0x34) = iVar8;
          if (iVar8 == 0) {
            iVar1 = -0xc;
          }
          else {
            *(int *)(iVar5 + 0xb8) = iVar8 + iVar6 + 1;
            func_0x0c4349f0(iVar8,iVar3);
            func_0x0c4349f0(*(undefined4 *)(iVar5 + 0xb8),iVar4,iVar7 + 1);
            *(uint *)(iVar5 + 0xc0) = auStack_2c[0];
            *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
            FUN_0c096d40(iVar1,iVar5 + 0xf0,1,&UNK_0c11cea1,&UNK_0c11b9c1);
            iVar1 = 0;
          }
        }
        else {
          iVar1 = -0x16;
        }
        FUN_0c070790(iVar3);
        FUN_0c070790(iVar4);
        if (iVar1 != 0) {
          FUN_0c14ad84(param_1,iVar5);
          uVar2 = FUN_0c354ae4(param_1,iVar1);
          return uVar2;
        }
        piVar11 = (int *)in_stack_00000004[2];
        uVar10 = in_stack_00000004[3];
        *(undefined4 *)(iVar5 + 0x128) = param_1;
        *(int *)iVar5 = iVar5;
        if (0xfffffff4 < uVar10) {
          *piVar11 = *piVar11 + 1;
        }
        *(int **)(iVar5 + 0x130) = piVar11;
        *(uint *)(iVar5 + 0x134) = uVar10;
        puVar9 = (undefined4 *)FUN_0c071170(0x20);
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
          puVar9[1] = 3;
          puVar9[2] = 0;
          puVar9[3] = 3;
          puVar9[4] = 0;
          puVar9[5] = 3;
          puVar9[6] = param_1;
        }
        *(undefined4 **)(iVar5 + 0x138) = puVar9;
        uVar2 = FUN_0c35d112();
        return uVar2;
      }
    }
  }
  return 0;
}


