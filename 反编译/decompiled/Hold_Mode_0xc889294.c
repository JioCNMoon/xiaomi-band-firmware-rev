/* Hold_Mode @ 0xc889294 */

undefined4 Hold_Mode(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 in_lr;
  
  while( true ) {
    if (param_3 >> 0x12 != 0) {
      piVar1 = (int *)-(param_3 >> 0x12);
      *(undefined4 *)(param_1 + 0x260) = param_2;
      pcVar3 = *(code **)(*piVar1 + 0x38);
      uVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
      uVar2 = (*pcVar3)(piVar1,uVar2,param_3);
      return uVar2;
    }
    if (param_3 >> 0x12 != 0) {
      return 0x13;
    }
    if (param_3 >> 0x12 != 0) {
      *(undefined4 *)((int)register0x00000054 + 0x130) = in_lr;
      *(undefined1 **)((int)register0x00000054 + 300) =
           (undefined1 *)((int)register0x00000054 + 0x388);
      uVar2 = (**(code **)(*piRam0000026f + 8))();
      return uVar2;
    }
    if (param_3 >> 0x12 != 0) break;
    param_1 = 0x13;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x134);
  }
  *(undefined1 **)((int)register0x00000054 + 0x130) =
       (undefined1 *)((int)register0x00000054 + 0x4f8);
  return uRam00000273;
}

