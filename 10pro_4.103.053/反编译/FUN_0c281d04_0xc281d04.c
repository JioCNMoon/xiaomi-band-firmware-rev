// FUN_0c281d04 @ 0xc281d04  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */

int FUN_0c281d04(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  int iStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 **ppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  
  if (param_3 != 0) {
    if ((param_1 == 0) || (param_2 == 0)) {
      iVar2 = -0x16;
    }
    else {
      iVar2 = func_0x0c5975d8(param_2);
      uVar6 = iVar2 + 1;
      if (uVar6 < 0x80) {
        iVar3 = FUN_0ca57fd4(iVar2 + 0x5d);
        if (iVar3 != 0) {
          func_0x0c596e18(iVar3,0,iVar2 + 0x5d);
          if (uVar6 != 0) {
            *(int *)(iVar3 + 0x4c) = iVar3 + 0x5c;
            func_0x0c595e30(iVar3 + 0x5c,param_2,uVar6);
          }
          *(int *)(iVar3 + 0x40) = param_3;
          *(undefined4 *)(iVar3 + 0x44) = param_4;
          *(int *)iVar3 = iVar3;
          *(undefined1 *)(iVar3 + 0x48) = 2;
          *(undefined1 *)(iVar3 + 4) = 7;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          *(int *)(iVar3 + 0x20) = param_1;
          *(undefined4 *)(iVar3 + 0x24) = 0xc281ae5;
          *(undefined4 *)(iVar3 + 0x28) = 0xc281ab1;
          uVar1 = FUN_0c27bb18();
          FUN_0c279ac8(uVar1,0xc27e06d);
          *(int *)(iVar3 + 0x34) = param_1;
          *(undefined4 *)(iVar3 + 0x2c) = 0xc27de1d;
          *(undefined4 *)(iVar3 + 0x30) = 0xc27e235;
          iVar2 = FUN_0c27bb18();
          FUN_0c2799f4(iVar2 + 0x38);
          iVar2 = FUN_0c27bb18();
          *(int *)(iVar3 + 0x38) = iVar2 + 0x70;
          piVar5 = *(int **)(iVar2 + 0x74);
          *(int **)(iVar3 + 0x3c) = piVar5;
          *piVar5 = iVar3 + 0x38;
          *(int *)(iVar2 + 0x74) = iVar3 + 0x38;
          iVar2 = FUN_0c27bb18();
          if (*(int *)(iVar2 + 0x54) != 0) {
            iVar2 = FUN_0c27bb18();
            FUN_0c279bdc(iVar2 + 0x20);
          }
          iVar2 = FUN_0c27bb18();
          FUN_0c279a10(iVar2 + 0x38);
          return 0;
        }
        iVar2 = -0xc;
      }
      else {
        iVar2 = -7;
      }
    }
    return iVar2;
  }
  if (param_2 == 0) {
    return -0x16;
  }
  iVar2 = func_0x0c5975d8();
  uVar6 = iVar2 + 1;
  if (0x7f < uVar6) {
    return -7;
  }
  iVar2 = FUN_0ca3ffd0(param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_0ca40198(param_2);
    if (-1 < iVar2) {
      return iVar2;
    }
    piVar5 = (int *)FUN_0ca40254();
    return -*piVar5;
  }
  while( true ) {
    func_0x0c595e30(&uStack_90,0x2cdbc134,0x6e);
    iVar2 = FUN_0ca21698(1,0x80001,0);
    if (iVar2 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      iVar3 = *piVar5;
    }
    else {
      iVar3 = FUN_0ca5cb7c(iVar2,&uStack_90,0x6e);
      if (-1 < iVar3) goto LAB_0c54bf32;
      piVar5 = (int *)FUN_0ca40254();
      iVar3 = *piVar5;
      FUN_0ca2661c(iVar2);
    }
    iVar2 = -iVar3;
    if (iVar2 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar3) {
    return iVar2;
  }
LAB_0c54bf32:
  ppuStack_88 = &puStack_a0;
  uStack_a8 = 0x44;
  uStack_9c = 2;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_a7 = (undefined1)uVar6;
  uStack_78 = 0;
  uStack_84 = 2;
  puStack_a0 = &uStack_a8;
  iStack_98 = param_2;
  uStack_94 = uVar6;
  iVar3 = FUN_0ca5d2b0(iVar2,&uStack_90,0);
  if (-1 < iVar3) {
    iVar4 = FUN_0ca5ce20(iVar2,&iStack_a4,4,0);
    iVar3 = iStack_a4;
    if (3 < iVar4) goto LAB_0c54bf7e;
    if (-1 < iVar4) {
      iVar3 = -0x16;
      goto LAB_0c54bf7e;
    }
  }
  piVar5 = (int *)FUN_0ca40254();
  iVar3 = -*piVar5;
LAB_0c54bf7e:
  FUN_0ca2661c(iVar2);
  return iVar3;
}


