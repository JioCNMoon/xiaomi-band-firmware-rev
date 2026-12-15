// message_item_cb @ 0xc468815  (thumb)

/* WARNING: Possible PIC construction at 0x0c468824: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c468846: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c46884a) */

void message_item_cb(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r7;
  int *piVar4;
  int *piVar5;
  int unaff_lr;
  int iStack_10;
  
  piVar4 = &iStack_10;
  iVar2 = *(int *)(param_1 + 0x50);
  piVar5 = piVar4;
  if (iVar2 == 0) {
    iVar2 = (uint)*(byte *)(param_1 + 0x44) << 0x1f;
    if (iVar2 < 0) {
      puVar1 = (uint *)(param_1 + 0x44);
      param_1 = *(int *)(param_1 + 0x4c);
      uVar3 = *puVar1 & 0xfffffffe;
      unaff_lr = 0xc46884b;
    }
    else {
      uVar3 = 0x60;
      iVar2 = param_4;
      piVar4 = unaff_r7;
      piVar5 = (int *)register0x00000054;
    }
  }
  else {
    *(int *)(param_1 + 0x54) = iVar2;
    uVar3 = *(int *)(param_1 + 0x58) - iVar2;
    unaff_lr = 0xc468829;
    param_1 = iVar2;
    iVar2 = param_4;
  }
  iStack_10 = param_4;
  piVar5[-1] = unaff_lr;
  piVar5[-2] = (int)piVar4;
  func_0x0c9c1e9c(param_1,uVar3,param_3,iVar2);
  return;
}


