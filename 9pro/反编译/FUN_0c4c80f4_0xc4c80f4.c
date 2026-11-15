//  @ 0xc4c80f4  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c813c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c811a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c8140) */
/* WARNING: Removing unreachable block (ram,0x0c4c811e) */

void FUN_0c4c80f4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  int *piVar4;
  int in_lr;
  undefined8 uVar5;
  int iStack_10;
  
  piVar4 = &iStack_10;
  iStack_10 = param_4;
  uVar1 = func_0x0c4ca1c8(0x2c7affb0);
  if (4 < uVar1) {
    uVar1 = (uint)*(byte *)(param_1 + 8);
    iVar2 = 0x2c7affb8;
    in_lr = 0xc4c811f;
    goto SUB_0c0ec318;
  }
  param_4 = *(int *)(param_1 + 0x10);
  if (param_4 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = func_0x0c4ca1c8(0x2c7affb0);
    if (4 < uVar1) {
      param_3 = (uint)*(ushort *)(param_1 + 0x10);
      func_0x0c0ebcfc(0x2c7b13b4,uVar3);
    }
    uVar5 = func_0x0c4ca1c8(0x2c7affb0);
    uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
    if (4 < (uint)uVar5) {
      iVar2 = 0x2c7affd0;
      in_lr = 0xc4c8141;
      goto SUB_0c0ec318;
    }
  }
  if (*(int *)(param_1 + 0x18) == 0) {
LAB_0c4c810a:
    uVar5 = func_0x0c4ca1c8(0x2c7affb0);
    param_4 = iStack_10;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar1 = func_0x0c4ca1c8(0x2c7affb0);
    if (uVar1 < 5) goto LAB_0c4c810a;
    param_3 = (uint)*(ushort *)(param_1 + 0x18);
    func_0x0c0ebcfc(0x2c7affe0,uVar3);
    uVar5 = func_0x0c4ca1c8(0x2c7affb0);
    param_4 = iStack_10;
  }
  uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
  if ((uint)uVar5 < 5) {
    return;
  }
  iVar2 = 0x2c7affe8;
  piVar4 = (int *)register0x00000054;
  iStack_10 = param_4;
SUB_0c0ec318:
  piVar4[-1] = param_4;
  piVar4[-2] = param_3;
  piVar4[-3] = uVar1;
  piVar4[-4] = iVar2;
  piVar4[-5] = in_lr;
  piVar4[-6] = unaff_r7;
  piVar4[-7] = (int)(piVar4 + -3);
  func_0x0c06aeb8(6,piVar4[-4]);
  return;
}


