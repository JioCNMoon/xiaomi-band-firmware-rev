// FUN_0c15f1e8 @ 0xc15f1e8  (thumb)

void FUN_0c15f1e8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = 0x3d;
    uVar3 = 0x2cbdbb80;
    goto LAB_0c15f236;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    if (param_2 != 0) {
      uVar1 = FUN_0c171ac0(0x2cd864e8,0x1c,param_2,uRam2cd8197c,uRam2cd81980,uRam2cd81984);
      *(undefined4 *)(param_1 + 0x30) = uVar1;
      FUN_0c171d7c(uVar1,0x2cbdbbd4);
      iVar2 = FUN_0c163508(4,8);
      uVar1 = *(undefined4 *)(param_1 + 0x30);
      *(int *)(param_1 + 0x34) = iVar2;
      *(undefined4 *)(iVar2 + 0x2c) = 0x1c04ae69;
      *(undefined4 *)(iVar2 + 0x30) = uVar1;
      return;
    }
    do {
      uVar1 = 0x3f;
      uVar3 = 0x2cbdbbc4;
LAB_0c15f236:
      FUN_0c175ce8(3,0x2cbdbac8,uVar1,0x2cd81988,0x2cbda4e4,uVar3);
      FUN_0c173b98();
    } while( true );
  }
  uVar1 = 0x3e;
  uVar3 = 0x2cbdbba0;
  goto LAB_0c15f236;
}


