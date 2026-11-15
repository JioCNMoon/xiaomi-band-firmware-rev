/* gnss_topic_cb @ 0xc3bba14 */

void gnss_topic_cb(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r10;
  int in_lr;
  
  piVar3 = *(int **)(in_lr + 4);
  *(undefined1 *)(in_lr + 0xc) = param_2;
  iVar1 = *piVar3;
  *(int *)(in_lr + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = in_lr;
  }
  piVar2 = *(int **)(in_lr + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == in_lr) {
    *piVar2 = (int)piVar3;
  }
  if (iVar1 != in_lr) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = in_lr;
  *(int **)(in_lr + 8) = piVar3;
  uVar4 = *unaff_r8;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  iVar1 = func_0x0c36d96c(uVar4,0x14);
  *(bool *)(unaff_r6 + 0x24) = iVar1 == 1;
  func_0x0c36f5b4();
  uVar4 = func_0x0c36f5d4();
  func_0x0c130d74(6,uRam0c3bb8d4,uRam0c3bb8cc,uVar4);
  return;
}

