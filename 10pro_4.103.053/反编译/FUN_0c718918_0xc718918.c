// FUN_0c718918 @ 0xc718918  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c718456) */

int FUN_0c718918(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_14 [2];
  
  if (piRam2010a738 != (int *)0x0) {
    uRam200de55c = param_3;
    auStack_14[0] = param_2;
    iVar2 = (**(code **)(*piRam2010a738 + 0x14))(piRam2010a738,param_1,auStack_14,1,0x200de54c);
    return iVar2 + -1;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0x107,0);
  FUN_0ca47358(0x10,0,2);
  iVar2 = FUN_0ca473f0(0x10);
  if (-1 < iVar2) {
    FUN_0ca47358(0x10,0);
    iVar1 = FUN_0ca57fd4(iVar2 + 1);
    if (iVar1 != 0) {
      FUN_0ca47178(iVar1,1,iVar2,0x10);
      *(undefined1 *)(iVar1 + iVar2) = 0;
      FUN_0ca47014(0x10);
      return iVar1;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc7d74c,0x2cc452d0,0x2cc7d740);
  FUN_0ca47014(0x10);
  return 0;
}


