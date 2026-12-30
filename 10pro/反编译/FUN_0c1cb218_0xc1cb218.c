// FUN_0c1cb218 @ 0xc1cb218  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1cb218(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  uint unaff_r4;
  int iVar2;
  undefined8 *unaff_r7;
  undefined4 uVar3;
  undefined4 uVar4;
  bool in_CY;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar2 = param_3 - (uint)!in_CY;
  if (iVar2 < (int)(uint)(unaff_r4 < 0x1e)) {
    uVar5 = FUN_0c67de50(10,0);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = (undefined4)uVar5;
  }
  else {
    unaff_r4 = param_4 - 0x113;
    uVar3 = 0;
    iVar2 = param_3 - (uint)(param_4 < 0x113);
    uVar4 = _FUN_0c1cb684;
  }
  uVar5 = FUN_0c67de50(*(undefined4 *)((int)unaff_r7 + 0x4c),*(undefined4 *)(unaff_r7 + 9));
  puVar1 = *(undefined8 **)(unaff_r7 + 0x17);
  *puVar1 = uVar5;
  *(undefined4 *)(puVar1 + 1) = uVar3;
  *(undefined4 *)((int)puVar1 + 0xc) = uVar4;
  uVar6 = FUN_0c67de50(unaff_r4 + 1,iVar2 + (uint)(0xfffffffe < unaff_r4));
  iVar2 = *(int *)(unaff_r7 + 0x17);
  *(undefined8 *)(iVar2 + 0x18) = unaff_r7[5];
  *(undefined8 *)(iVar2 + 0x20) = unaff_r7[4];
  *(undefined8 *)(iVar2 + 0x28) = unaff_r7[3];
  *(undefined8 *)(iVar2 + 0x30) = unaff_r7[2];
  *(undefined8 *)(iVar2 + 0x38) = unaff_r7[1];
  uVar5 = *unaff_r7;
  *(undefined8 *)(iVar2 + 0x10) = uVar6;
  *(undefined8 *)(iVar2 + 0x40) = uVar5;
  return 1;
}


