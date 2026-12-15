// FUN_0c282ef4 @ 0xc282ef4  (thumb)

int FUN_0c282ef4(char *param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar4;
  undefined4 unaff_r6;
  undefined1 *puVar5;
  undefined4 unaff_r7;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 in_lr;
  
  if (param_1 == (char *)0x0) {
    return -0x16;
  }
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    return -0x16;
  }
  iVar1 = FUN_0ca7df78(param_1,param_1 + 0x7c,param_3,param_4,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  func_0x0c596e18(param_2,0,param_3);
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      if (*param_1 == '\t') {
        if (param_3 < 0x20) {
          return -0x4f00;
        }
      }
      else if ((*param_1 == '\r') && (param_3 < 0x38)) {
        return -0x4f00;
      }
      iVar1 = FUN_0ca71c98(param_1 + 0x7c);
      if (((iVar1 != 0) || (*(int *)(param_1 + 0x30) == 0)) || (*(int *)(param_1 + 0x3c) == 0)) {
        return iVar1;
      }
    }
    iVar1 = *(int *)(param_1 + 0x84);
    uVar4 = *(int *)(param_1 + 0x80) * 4;
    if (uVar4 < param_3) {
      iVar3 = param_3 + *(int *)(param_1 + 0x80) * -4;
      puVar5 = param_2 + iVar3;
      func_0x0cbbb510(param_2,0,iVar3,param_3,param_3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      param_3 = uVar4;
    }
    else {
      puVar5 = param_2;
      if (uVar4 >= param_3 && uVar4 - param_3 != 0) {
        uVar2 = *(uint *)(iVar1 + (param_3 & 0xfffffffc)) >> ((param_3 & 3) << 3);
        uVar6 = param_3;
        while( true ) {
          if ((uVar2 & 0xff) != 0) {
            return -8;
          }
          uVar6 = uVar6 + 1;
          if (uVar4 - uVar6 == 0) break;
          uVar2 = *(uint *)(iVar1 + (uVar6 & 0xfffffffc)) >> ((uVar6 & 3) << 3);
        }
      }
    }
    if (param_3 != 0) {
      puVar7 = puVar5 + param_3;
      do {
        uVar4 = (int)(puVar5 + param_3) - (int)puVar7;
        puVar7 = puVar7 + -1;
        *puVar7 = (char)(*(uint *)(iVar1 + (uVar4 & 0xfffffffc)) >> ((uVar4 & 3) << 3));
      } while (puVar5 != puVar7);
    }
    return 0;
  }
  return -0x4e80;
}


