// FUN_0c110dfc @ 0xc110dfc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c110dfc(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r8;
  
  piVar1 = _FUN_0c110ea0;
  if (*_FUN_0c110ea0 != 0) {
    FUN_0c110ddc(*_FUN_0c110ea0 + 4);
    FUN_0c480378(*(undefined4 *)*piVar1);
    FUN_0c110ddc(*piVar1);
    while( true ) {
      iVar5 = *piVar1;
      FUN_0c476708(*(undefined4 *)(iVar5 + 0xc));
      puVar2 = *(undefined4 **)(iVar5 + 8);
      if (puVar2 != (undefined4 *)0x0) {
        unaff_r8 = (undefined4 *)*puVar2;
        *(undefined4 *)(iVar5 + 8) = puVar2[1];
        FUN_0c07bbb2();
      }
      for (iVar3 = *(int *)(iVar5 + 8); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      }
      FUN_0c480378(*(undefined4 *)(iVar5 + 0xc));
      if (puVar2 == (undefined4 *)0x0) break;
      *(undefined2 *)(unaff_r8 + 1) = 0xff;
      FUN_0c480384(*unaff_r8);
    }
    iVar5 = *piVar1;
    do {
      FUN_0c476708(*(undefined4 *)(iVar5 + 0xc));
      iVar3 = *(int *)(iVar5 + 8);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar3 + 4);
        FUN_0c07bbb2();
      }
      for (iVar4 = *(int *)(iVar5 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
      }
      FUN_0c480378(*(undefined4 *)(iVar5 + 0xc));
    } while (iVar3 != 0);
    FUN_0c110ddc(iVar5 + 0xc);
  }
  FUN_0c07bbb2(*piVar1);
  *piVar1 = 0;
  return;
}


