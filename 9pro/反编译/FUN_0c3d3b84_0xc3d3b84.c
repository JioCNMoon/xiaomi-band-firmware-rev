//  @ 0xc3d3b84  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3d3b9c) */

undefined4 FUN_0c3d3b84(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = func_0x0c3d2d0c();
  if (iVar2 != 3) {
    iVar5 = iRam200cacd0 + 0x70;
    for (iVar4 = *(int *)(iRam200cacd0 + 0x74); iVar5 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      iVar3 = func_0x0c434c78(iVar4 + 8,0xc);
      iVar1 = iRam200cacd0;
      if (iVar3 == 0) {
        if (*(char *)(iVar4 + 0x90) != '\0') {
          return 0;
        }
        *(undefined1 *)(iVar4 + 0x90) = 1;
        if (iVar2 == 2) {
          *(undefined1 *)(*(int *)(iVar1 + 0x48) + 0x90) = 0;
          *(int *)(iVar1 + 0x48) = iVar4;
        }
        else {
          *(undefined1 *)(*(int *)(iVar1 + 0x44) + 0x90) = 0;
          *(int *)(iVar1 + 0x44) = iVar4;
          func_0x0c06b0e8(6,0x2c751fc8,0x2c69dc67,0x2c753ed1);
          FUN_0c3d3a74(iVar4,0,1);
        }
        func_0x0c46dfc0(uRam200cea40,iRam200cacd0,iVar5);
        return 0;
      }
    }
    func_0x0c06b0e8(3,0x2c751fe8,0x2c69dc67,0x2c753ed1);
  }
  return 0xffffffff;
}


