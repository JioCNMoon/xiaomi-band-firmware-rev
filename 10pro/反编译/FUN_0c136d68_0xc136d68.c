// FUN_0c136d68 @ 0xc136d68  (thumb)

uint FUN_0c136d68(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 0x44) < uVar1) {
    uVar1 = (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x10));
    if (uVar1 != 0) {
      iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x10),uVar1);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar4;
      return uVar1;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 == 0) goto LAB_0c136da8;
    while (uVar1 = *(int *)(iVar4 + 8) + param_2 + -1 & -param_2,
          *(int *)(iVar4 + 0xc) - uVar1 < param_3) {
      uVar1 = *(uint *)(param_1 + 8);
LAB_0c136da8:
      iVar5 = *(int *)(param_1 + 0x48);
      iVar2 = (**(code **)(param_1 + 0x14))
                        (*(undefined4 *)(param_1 + 0x10),uVar1,iVar5 + 0x14,
                         *(code **)(param_1 + 0x14),param_4);
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
      iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x10),iVar2);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar4;
      iVar4 = iVar2 + iVar5;
      *(int *)(iVar4 + 0xc) = iVar4;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(int *)(iVar4 + 4) = iVar2;
      *(int *)(iVar4 + 8) = iVar2;
      iVar3 = *(int *)(param_1 + 0x3c);
      *(int *)(iVar2 + iVar5) = iVar3;
      if (iVar3 == 0) {
        *(int *)(param_1 + 0x40) = iVar4;
      }
      *(int *)(param_1 + 0x3c) = iVar4;
    }
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
    *(uint *)(iVar4 + 8) = param_3 + uVar1;
  }
  return uVar1;
}


