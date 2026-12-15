// list_item_on_click @ 0xc3d5c4d  (thumb)

/* WARNING: Possible PIC construction at 0x0c3d5eb0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3d5eb4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void list_item_on_click(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uStack_28;
  uint uStack_24;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    return;
  }
  uVar8 = *(undefined4 *)(param_1 + 4);
  func_0x0c5974a8();
  uVar1 = func_0x0c596590();
  func_0x0c5974a8();
  uVar2 = func_0x0c5964c8();
  func_0x0c596248(uVar8,uVar1,uVar2);
  func_0x0c597290(*(undefined4 *)(param_1 + 4),9,0,0);
  func_0x0c596f60(*(undefined4 *)(param_1 + 4),0xff,0);
  uStack_28 = uStack_28 & 0xff000000;
  func_0x0c5964d0(*(undefined4 *)(param_1 + 4),uStack_28,0);
  func_0x0c5964f0(0);
  uVar1 = func_0x0c595bb0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  func_0x0c5964f0(1);
  uVar8 = *(undefined4 *)(param_1 + 0x40);
  func_0x0c5974a8();
  uVar1 = func_0x0c596590();
  func_0x0c5974a8();
  uVar2 = func_0x0c5964c8();
  func_0x0c596248(uVar8,uVar1,uVar2);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0x40),0xff,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c5964d0(*(undefined4 *)(param_1 + 0x40),uStack_24,0);
  func_0x0c597288(*(undefined4 *)(param_1 + 0x40),0,0);
  func_0x0c597290(*(undefined4 *)(param_1 + 0x40),9,0,0);
  uVar1 = func_0x0c596010(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  func_0x0c597290(uVar1,4,0x5a,0xffffffe2);
  func_0x0c596930(*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x18) + 0x38,0);
  func_0x0c5964d0(*(undefined4 *)(param_1 + 0x48),0xffffff,0);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0x48),0x19,0);
  uVar1 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x48));
  func_0x0c5963e8(uVar1,_DAT_0c3d5ed4);
  func_0x0c597290(uVar1,9,0,0);
  uVar1 = func_0x0c596010(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  func_0x0c597290(uVar1,6,0xffffffa6,0xffffffe2);
  func_0x0c596930(*(undefined4 *)(param_1 + 0x44),*(int *)(param_1 + 0x18) + 0x38,0);
  uVar1 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x44));
  func_0x0c5963e8(uVar1,_DAT_0c3d5ed8);
  func_0x0c597290(uVar1,9,0,0);
  uVar1 = func_0x0c596898(*(undefined4 *)(param_1 + 0x40));
  func_0x0c597290(uVar1,2,0,0x26);
  func_0x0c596f98(uVar1,2);
  func_0x0c596210(uVar1,1);
  func_0x0c596930(uVar1,*(int *)(param_1 + 0x18) + 0x44,0);
  uVar2 = func_0x0c595ff8(uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
    iVar5 = *(int *)(param_1 + 0x30);
  }
  else {
    iVar5 = param_1 + 0x29;
  }
  func_0x0c595c90(uVar2,iVar5);
  iVar5 = func_0x0c596100(*(undefined4 *)(param_1 + 0x44),0,2);
  iVar3 = func_0x0c596100(uVar1,0,0x5a);
  iVar7 = *(int *)(iVar3 + 0xc);
  iVar3 = func_0x0c596100(*(undefined4 *)(param_1 + 0x40),0,0x11);
  iVar4 = func_0x0c596100(*(undefined4 *)(param_1 + 0x40),0,0x10);
  iVar6 = *(int *)(param_1 + 0xc);
  func_0x0c5964f0(0);
  uVar1 = func_0x0c595bb0(*(undefined4 *)(param_1 + 0x40));
  func_0x0c5964f0(1);
  func_0x0c5970e8(uVar1,iVar7 + 0x2b);
  func_0x0c596248(uVar1,_DAT_0c3d5edc,(((iVar6 - (iVar3 + iVar4)) - iVar7) - iVar5) + -0x4e);
  uVar1 = func_0x0c596898(uVar1);
  func_0x0c5964c0(uVar1,_DAT_0c3d5ee0);
  func_0x0c597290(uVar1,9,0);
  func_0x0c596480(uVar1,2);
  func_0x0c596f98(uVar1,2);
  func_0x0c596210(uVar1,1);
  func_0x0c596930(uVar1,*(int *)(param_1 + 0x18) + 0x2c,0);
  uVar1 = func_0x0c595ff8(uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
    iVar5 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar5 = param_1 + 0x1d;
  }
  func_0x0c595c90(uVar1,iVar5);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(*(undefined4 *)(param_1 + 0x40),_DAT_0c3d5ee4,0x27,param_1);
  return;
}


