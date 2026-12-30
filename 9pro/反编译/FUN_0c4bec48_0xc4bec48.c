// FUN_0c4bec48 @ 0xc4bec48  (thumb)

void FUN_0c4bec48(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                 int param_6,int param_7,undefined1 *param_8,int param_9)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piStack_c0;
  undefined1 auStack_a8 [132];
  
  piStack_c0 = (int *)(param_7 + -4);
  puVar6 = param_8 + param_9 * 0x20;
  do {
    iVar4 = *(int *)(param_8 + 0x14);
    piStack_c0 = piStack_c0 + 1;
    iVar8 = *piStack_c0;
    if ((((iVar4 != 0) || (*(int *)(param_8 + 0x18) != 0)) || (*(int *)(param_8 + 0x1c) != 0)) &&
       ((iVar8 != 0 && ((param_4 & *(uint *)(param_8 + 4)) != 0)))) {
      uVar5 = *(undefined4 *)(param_8 + 0x18);
      uVar7 = *(undefined4 *)(param_8 + 0x1c);
      uVar1 = *param_8;
      if ((param_3 == 0) || (iVar2 = FUN_0c4be8dc(iVar8), iVar2 == 0)) {
        if (param_5 == 1) {
          uVar3 = *(uint *)(param_8 + 0xc);
        }
        else if (param_5 == 2) {
          uVar3 = *(uint *)(param_8 + 0x10);
        }
        else {
          uVar3 = *(uint *)(param_8 + 8);
        }
        if (uVar3 != 0xffffffff) {
          uVar3 = uVar3 + param_6 & ~((int)(uVar3 + param_6) >> 0x1f);
        }
        FUN_0c4bea48(auStack_a8,uVar1,uVar3,iVar8,iVar4,uVar5,uVar7);
        uVar5 = param_1;
      }
      else {
        FUN_0c068300(auStack_a8,0x2c688777,uVar1);
        uVar5 = param_2;
      }
      FUN_0c0665b6(uVar5,auStack_a8);
    }
    param_8 = param_8 + 0x20;
  } while (param_8 != puVar6);
  return;
}


