// setting_topic_push @ 0xc3fdbd1  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fdbec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fdbf0) */

void setting_topic_push(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_r7;
  uint *puVar5;
  uint *puVar6;
  uint unaff_lr;
  uint uStack_10;
  
  puVar5 = &uStack_10;
  uVar4 = (uint)*(byte *)(param_1 + 0x14);
  iVar3 = uVar4 << 0x1f;
  if (iVar3 < 0) {
    uVar2 = *(uint *)(param_1 + 0x14);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    unaff_lr = 0xc3fdbf1;
    puVar6 = puVar5;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
      return;
    }
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = param_4;
    puVar5 = unaff_r7;
    puVar6 = (uint *)register0x00000054;
  }
  uStack_10 = param_4;
  puVar6[-1] = unaff_lr;
  puVar6[-2] = (uint)puVar5;
  func_0x0c9c1e9c(uVar1,uVar2 & 0xfffffffe,iVar3,uVar4);
  return;
}


