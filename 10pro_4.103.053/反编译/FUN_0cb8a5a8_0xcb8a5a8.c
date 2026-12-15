// FUN_0cb8a5a8 @ 0xcb8a5a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb8a45a) */
/* WARNING: Removing unreachable block (ram,0x0cb8a4ac) */
/* WARNING: Removing unreachable block (ram,0x0cb8a4fe) */
/* WARNING: Removing unreachable block (ram,0x0cb8a508) */
/* WARNING: Removing unreachable block (ram,0x0cb8a50a) */
/* WARNING: Removing unreachable block (ram,0x0cb8a4b0) */
/* WARNING: Removing unreachable block (ram,0x0cb8a514) */
/* WARNING: Removing unreachable block (ram,0x0cb8a4b4) */
/* WARNING: Removing unreachable block (ram,0x0cb8a3d6) */
/* WARNING: Removing unreachable block (ram,0x0cb8a494) */
/* WARNING: Removing unreachable block (ram,0x0cb8a49e) */
/* WARNING: Removing unreachable block (ram,0x0cb8a4a0) */
/* WARNING: Removing unreachable block (ram,0x0cb8a3dc) */
/* WARNING: Removing unreachable block (ram,0x0cb8a510) */
/* WARNING: Removing unreachable block (ram,0x0cb8a3e2) */
/* WARNING: Removing unreachable block (ram,0x0cb8a3ea) */
/* WARNING: Removing unreachable block (ram,0x0cb8a3fa) */
/* WARNING: Removing unreachable block (ram,0x0cb8a40a) */
/* WARNING: Removing unreachable block (ram,0x0cb8a41a) */
/* WARNING: Removing unreachable block (ram,0x0cb8a42a) */
/* WARNING: Removing unreachable block (ram,0x0cb8a4a6) */

undefined4 FUN_0cb8a5a8(byte *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 uStack_21;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  uStack_18 = (uint)*param_1;
  uStack_20 = (uint)param_1[2];
  uStack_1c = (uint)param_1[1];
  FUN_0cb5f1e4(0x2cd738fc,param_1[5],param_1[4],param_1[3]);
  if (pcRam2014f848 == (code *)0x0) {
    return 3;
  }
  puVar1 = (undefined4 *)FUN_0cb892ac(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return 3;
  }
  iVar2 = FUN_0cb5fbc8(0x2014f7cc,puVar1);
  if (iVar2 != 0) {
    uStack_21 = 0;
    iVar2 = FUN_0cb5fd54(iVar2 + 0x10,0,1,&uStack_21);
    if (iVar2 != 0) {
      puVar6 = *(undefined1 **)(iVar2 + 8);
      goto LAB_0cb8a43e;
    }
  }
  puVar5 = (undefined1 *)FUN_0cb5fbec(0xc);
  puVar6 = (undefined1 *)FUN_0cbb5f3c(0x3c);
  func_0x0cbbb510(puVar6,0,0x3c);
  *puVar5 = 0;
  *(undefined1 **)(puVar5 + 8) = puVar6;
  FUN_0cb5fc0c(puVar1 + 4,puVar5);
  puVar6[1] = 5;
  if (pcRam2014f7fc != (code *)0x0) {
    (*pcRam2014f7fc)(puVar1);
  }
LAB_0cb8a43e:
  *puVar6 = 3;
  *(undefined4 *)(puVar6 + 8) = *puVar1;
  *(undefined2 *)(puVar6 + 0xc) = *(undefined2 *)(puVar1 + 1);
  puVar6[0x14] = 1;
  *(undefined4 *)(puVar6 + 0x18) = 0;
  (*pcRam2014f848)();
  piVar3 = (int *)FUN_0cbb5f3c(4);
  *piVar3 = (int)puVar1;
  uVar4 = FUN_0cb862a8(31000,0xcb88d05,piVar3,0x2cd7353c);
  *(undefined4 *)(puVar6 + 4) = uVar4;
  return 1;
}


