// FUN_0c281c08 @ 0xc281c08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */

uint FUN_0c281c08(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_5 != 0) {
    if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
      iVar2 = func_0x0c5975d8(param_2);
      uVar6 = iVar2 + 1;
      if (param_4 == 0) {
        if (0x7f < uVar6) {
          return 0xfffffff9;
        }
        uVar5 = 0;
      }
      else {
        iVar3 = func_0x0c5975d8(param_4);
        uVar5 = iVar3 + 1;
        if ((0x7f < uVar6) || (0xff < uVar5)) {
          return 0xfffffff9;
        }
      }
      iVar3 = iVar2 + 0x5d + uVar5;
      iVar2 = FUN_0ca57fd4(iVar3);
      if (iVar2 != 0) {
        func_0x0c596e18(iVar2,0,iVar3);
        iVar3 = iVar2 + 0x5c;
        if (uVar6 != 0) {
          *(int *)(iVar2 + 0x4c) = iVar3;
          func_0x0c595e30(iVar3,param_2,uVar6);
        }
        if (uVar5 != 0) {
          *(uint *)(iVar2 + 0x54) = iVar3 + uVar6;
          func_0x0c595e30(iVar3 + uVar6,param_4,uVar5);
        }
        *(int *)(iVar2 + 0x40) = param_5;
        *(undefined4 *)(iVar2 + 0x44) = param_6;
        *(int *)(iVar2 + 0x50) = param_3;
        *(int *)iVar2 = iVar2;
        *(undefined1 *)(iVar2 + 0x48) = 0;
        *(undefined1 *)(iVar2 + 4) = 7;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *(int *)(iVar2 + 0x20) = param_1;
        *(undefined4 *)(iVar2 + 0x24) = 0xc281ae5;
        *(undefined4 *)(iVar2 + 0x28) = 0xc281ab1;
        uVar1 = FUN_0c27bb18();
        FUN_0c279ac8(uVar1,0xc27e06d);
        *(int *)(iVar2 + 0x34) = param_1;
        *(undefined4 *)(iVar2 + 0x2c) = 0xc27de1d;
        *(undefined4 *)(iVar2 + 0x30) = 0xc27e235;
        iVar3 = FUN_0c27bb18();
        FUN_0c2799f4(iVar3 + 0x38);
        iVar3 = FUN_0c27bb18();
        *(int *)(iVar2 + 0x38) = iVar3 + 0x70;
        piVar4 = *(int **)(iVar3 + 0x74);
        *(int **)(iVar2 + 0x3c) = piVar4;
        *piVar4 = iVar2 + 0x38;
        *(int *)(iVar3 + 0x74) = iVar2 + 0x38;
        iVar2 = FUN_0c27bb18();
        if (*(int *)(iVar2 + 0x54) != 0) {
          iVar2 = FUN_0c27bb18();
          FUN_0c279bdc(iVar2 + 0x20);
        }
        iVar2 = FUN_0c27bb18();
        FUN_0c279a10(iVar2 + 0x38);
        return 0;
      }
      return 0xfffffff4;
    }
    return 0xffffffea;
  }
  iVar2 = FUN_0ca3ffd0();
  if (iVar2 == 0) {
    iVar2 = FUN_0c54d850(param_2,param_3,0xff);
    if (iVar2 < 1) goto LAB_0c54c5ca;
    *(undefined1 *)(param_3 + iVar2) = 0;
    uVar6 = func_0x0c5975d8(param_3);
  }
  else {
    uVar6 = func_0x0c5975d8();
    if (0xfe < uVar6) goto LAB_0c54c5ca;
    if (param_3 != 0) {
      func_0x0c595e30(param_3,iVar2,uVar6 + 1);
    }
  }
  if (0 < (int)uVar6) {
    return uVar6;
  }
LAB_0c54c5ca:
  if (param_4 != 0) {
    uVar6 = func_0x0c5975d8(param_4);
    if (param_3 != 0) {
      func_0x0c595e30(param_3,param_4,uVar6 + 1);
    }
    return uVar6;
  }
  return 0xffffffea;
}


