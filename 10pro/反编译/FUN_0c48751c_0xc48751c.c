// FUN_0c48751c @ 0xc48751c  (thumb)

void FUN_0c48751c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cba699c,0x2cd23d84);
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c4872e8(iVar5,5);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar5 + 0x2c);
    if (iVar1 != 0) {
      func_0x0c4c93a8();
      uVar2 = func_0x0c4c8a08();
      func_0x0c4c8d00(iVar1,uVar2);
      func_0x0c4c8960(iVar1,1);
    }
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined1 *)(iVar5 + 0x39) = 0;
    if (*(int *)(iVar5 + 0x30) == 0) {
      FUN_0c4872e8(iVar5,0);
    }
    else {
      FUN_0c48a9c4();
    }
    FUN_0c4033fc((uint)*(ushort *)(param_1 + 0x16) << 0x10);
    iVar1 = *(int *)(iVar5 + 4);
    *(undefined4 *)(iVar5 + 0x30) = 0;
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb9679c,0x2cba699c,0x2cd23d6c);
    }
    else {
      lVar7 = FUN_0c131664();
      if (iRam20111840 != 0 || iRam20111844 != 0) {
        lVar7 = lVar7 - CONCAT44(iRam20111844,iRam20111840);
        uVar3 = (uint)lVar7;
        uVar4 = (uint)((ulonglong)lVar7 >> 0x20);
        if (uVar4 != 0 || uVar4 < (1 < uVar3)) {
          bVar6 = 0x7fffffff < uVar3;
          if (uVar4 != 0 || uVar4 < bVar6) {
            uVar3 = 0x7fffffff;
          }
          FUN_0c9e43b4(iVar1,uVar4 - !bVar6,iRam20111840,iRam20111844,uVar3,1);
        }
      }
    }
    if (*(char *)(iVar5 + 0x1e) != '\0') {
      FUN_0c2239dc(iVar5 + 0x40);
    }
  }
  return;
}


