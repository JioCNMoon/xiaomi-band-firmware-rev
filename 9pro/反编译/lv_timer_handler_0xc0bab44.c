// lv_timer_handler @ 0xc0bab44  (thumb)

int lv_timer_handler(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 auStack_2c [2];
  
  if ((*(int *)(param_1 + 0x2e0) != 0) || (iVar1 = FUN_0c0b76dc(), iVar1 == 0)) {
    if (*(ushort *)(param_1 + 0xe) < param_2) {
      iVar1 = 6;
    }
    else {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x2e0) + 0xc);
      if (param_2 == 0) {
        iVar1 = FUN_0c0ba9d4(param_1,0,0);
      }
      else {
        iVar5 = puVar3[4];
        iVar2 = param_2 * 0xc + -0xc;
        uVar4 = *(undefined4 *)(param_1 + 100);
        iVar1 = (**(code **)(*(int *)(param_1 + 0x21c) + 0xa0))
                          (param_1,*(undefined2 *)(iVar5 + iVar2 + 4),auStack_2c);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_0c0b66ba(uVar4,*(undefined4 *)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x18) = auStack_2c[0];
        iVar1 = FUN_0c0ba9d4(param_1,*puVar3,*(undefined4 *)(iVar5 + iVar2));
        if (iVar1 != 0) {
          if (iVar1 == -1) {
            return 0;
          }
          return iVar1;
        }
      }
      *(uint *)(param_1 + 4) = (uint)*(ushort *)(param_1 + 4) | param_2 << 0x10;
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
    }
  }
  return iVar1;
}


