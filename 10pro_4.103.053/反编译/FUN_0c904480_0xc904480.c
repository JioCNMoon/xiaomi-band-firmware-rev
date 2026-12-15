// FUN_0c904480 @ 0xc904480  (thumb)

int FUN_0c904480(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r7;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_28;
  undefined4 uStack_14;
  
  puVar4 = &uStack_14;
  uStack_14 = param_3;
  if (unaff_r4 == (undefined4 *)0x0) {
    uStack_28 = (uint)*(byte *)(unaff_r5 + 0x14);
    puVar4 = &uStack_34;
    iVar3 = FUN_0ca27b7c(*(undefined1 *)(*(ushort *)(unaff_r7 + param_4) + 0x14),0x2802,param_2);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uStack_30 = *puVar4;
      uStack_34 = 0x2ccd7d98;
      func_0x0c596c78(3,0x2ccd7d5c,0x1b7,0x2ce05b6c);
      piVar5 = (int *)FUN_0ca40254();
      return -*piVar5;
    }
    uStack_30 = (uint)*(byte *)((int)param_2 + 10);
    uStack_34 = 0x2ccd7dc4;
    unaff_r4 = param_2;
  }
  func_0x0c596c78(4,0x2ccd7d5c,0x1bb,0x2ce05b6c);
  uVar6 = *unaff_r4;
  *puVar4 = 0x2ccd7ddc;
  puVar4[1] = uVar6;
  func_0x0c596c78(4,0x2ccd7d5c,0x1bc,0x2ce05b6c);
  uVar6 = unaff_r4[1];
  *puVar4 = 0x2ccd7de8;
  puVar4[1] = uVar6;
  func_0x0c596c78(4,0x2ccd7d5c,0x1bd,0x2ce05b6c);
  uVar2 = *(ushort *)(unaff_r4 + 2);
  *puVar4 = 0x2ccd7df8;
  puVar4[1] = (uint)uVar2;
  func_0x0c596c78(4,0x2ccd7d5c,0x1be,0x2ce05b6c);
  bVar1 = *(byte *)((int)unaff_r4 + 10);
  *puVar4 = 0x2ccd7e08;
  puVar4[1] = (uint)bVar1;
  func_0x0c596c78(4,0x2ccd7d5c,0x1bf,0x2ce05b6c);
  bVar1 = *(byte *)((int)unaff_r4 + 0xb);
  *puVar4 = 0x2ccd7e18;
  puVar4[1] = (uint)bVar1;
  func_0x0c596c78(4,0x2ccd7d5c,0x1c0,0x2ce05b6c);
  return 0;
}


