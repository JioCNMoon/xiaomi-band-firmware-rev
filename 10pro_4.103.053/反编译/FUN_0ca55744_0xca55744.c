// FUN_0ca55744 @ 0xca55744  (thumb)

int FUN_0ca55744(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 0x44)) {
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar3 != 0) goto LAB_0ca55780;
    while( true ) {
      iVar5 = *(int *)(param_1 + 0x48);
      iVar2 = (**(code **)(param_1 + 0x14))
                        (*(undefined4 *)(param_1 + 0x10),uVar1,iVar5 + 0x14,
                         *(code **)(param_1 + 0x14),param_4);
      if (iVar2 == 0) break;
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
      iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x10),iVar2);
      iVar3 = iVar2 + iVar5;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar4;
      *(int *)(iVar3 + 4) = iVar2;
      *(int *)(iVar3 + 8) = iVar2;
      *(int *)(iVar3 + 0xc) = iVar3;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar4 = *(int *)(param_1 + 0x3c);
      *(int *)(iVar2 + iVar5) = iVar4;
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x40) = iVar3;
      }
      *(int *)(param_1 + 0x3c) = iVar3;
LAB_0ca55780:
      iVar2 = param_2 * ((*(int *)(iVar3 + 8) + (param_2 - 1)) / param_2);
      if ((uint)(iVar2 + param_3) <= *(uint *)(iVar3 + 0xc)) {
        if (iVar2 == 0) {
          return 0;
        }
        *(int *)(iVar3 + 8) = iVar2 + param_3;
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        return iVar2;
      }
      uVar1 = *(uint *)(param_1 + 8);
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 != 0) {
      iVar3 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x10),iVar2);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar3;
    }
  }
  return iVar2;
}


