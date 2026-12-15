// handle_quickcmd_get_support_request_14 @ 0xc53e930  (thumb)

undefined4 * handle_quickcmd_get_support_request_14(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x198);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x2cdbb234;
    func_0x0c595e30(puVar2 + 2,param_1 + 8,0x188);
    iVar3 = *(int *)(param_1 + 0x194);
    puVar2[100] = *(undefined4 *)(param_1 + 400);
    puVar2[0x65] = iVar3;
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
  }
  return puVar2;
}


