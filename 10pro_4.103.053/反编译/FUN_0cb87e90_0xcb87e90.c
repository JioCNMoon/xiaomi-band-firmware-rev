// FUN_0cb87e90 @ 0xcb87e90  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb87d6e) */
/* WARNING: Removing unreachable block (ram,0x0cb87d74) */
/* WARNING: Removing unreachable block (ram,0x0cb87d76) */
/* WARNING: Removing unreachable block (ram,0x0cb87e24) */

undefined4 FUN_0cb87e90(uint *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  uint uStack_20;
  
  uStack_20 = (uint)*(byte *)((int)param_1 + 2);
  FUN_0cb5f1e4(0x2cd73594,*(undefined1 *)((int)param_1 + 5),(char)param_1[1],
               *(undefined1 *)((int)param_1 + 3));
  if (pcRam2014f7f8 == (code *)0x0) {
    return 3;
  }
  uVar6 = param_1[2];
  iVar2 = FUN_0cb5fd54(0x2014f7bc,0,6,param_1);
  if (iVar2 == 0) {
    return 3;
  }
  iVar3 = FUN_0cb5fbc8(0x2014f7bc,iVar2);
  if (iVar3 != 0) {
    uStack_34 = uStack_34 & 0xffffff00;
    puVar4 = (undefined1 *)FUN_0cb5fd54(iVar3 + 0x110,0,1,&uStack_34);
    if (puVar4 != (undefined1 *)0x0) goto LAB_0cb87d42;
  }
  puVar4 = (undefined1 *)FUN_0cb5fbec(0xc);
  iVar3 = FUN_0cbb5f3c(0x3c);
  *puVar4 = 0;
  *(int *)(puVar4 + 8) = iVar3;
  FUN_0cb5fc0c(iVar2 + 0x110,puVar4);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 1) = 1;
  }
  if (pcRam2014f7fc != (code *)0x0) {
    (*pcRam2014f7fc)(param_1,1);
  }
LAB_0cb87d42:
  puVar4 = *(undefined1 **)(puVar4 + 8);
  *(uint *)(puVar4 + 8) = *param_1;
  *(short *)(puVar4 + 0xc) = (short)param_1[1];
  uVar7 = *(undefined4 *)(iVar2 + 0x100);
  *puVar4 = 2;
  *(undefined4 *)(puVar4 + 0x10) = uVar7;
  pcVar1 = pcRam2014f7f8;
  puVar4[0x14] = 0;
  *(uint *)(puVar4 + 0x18) = uVar6;
  if (*(char *)(iVar2 + 0x10e) == '\0') {
    uStack_34 = *param_1;
    uStack_30 = (undefined2)param_1[1];
    uStack_2c = 0;
    uStack_2e = 2;
    FUN_0cb8510c(iVar2,0x831d0419,&uStack_34,10,0xcb87b25);
  }
  else {
    FUN_0cb61340(iVar2 + 7,*(char *)(iVar2 + 0x10e),puVar4 + 0x1c,0x20,1);
    (*pcVar1)(puVar4 + 8);
    piVar5 = (int *)FUN_0cbb5f3c(4);
    *piVar5 = iVar2;
    uVar7 = FUN_0cb862a8(31000,&UNK_0cb87f8d,piVar5,0x2cd7353c);
    *(undefined4 *)(puVar4 + 4) = uVar7;
  }
  return 1;
}


