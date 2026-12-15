// FUN_0c9f0848 @ 0xc9f0848  (thumb)

undefined4 FUN_0c9f0848(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_3c;
  undefined1 auStack_38 [32];
  
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  uStack_3c = (param_2 << 0x19) >> 0x1f;
  bVar6 = uRam200ee2b8 == 0x7fffffff;
  if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(0x200ee2b8), bVar6)) {
    uRam200ee2b8 = uVar5;
  }
  while ((!bVar6 && (iVar3 = FUN_0ca67ca8(0x200ee2b8), iVar3 < 0))) {
    if ((iVar3 != -4) && (iVar3 != -0x7d)) goto LAB_0c9f0932;
    bVar6 = uRam200ee2b8 == 0x7fffffff;
    if (bVar6) {
      bVar1 = (bool)hasExclusiveAccess(0x200ee2b8);
      uVar5 = 1;
      if (bVar1) {
        uVar5 = 0;
        uRam200ee2b8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar6 = bVar6 && uVar5 == 0;
  }
  iVar3 = iRam2012d898;
  iRam2012d898 = iRam2012d898 + 1;
  if (iRam2012d898 < 0) {
    iRam2012d898 = 0;
    ExclusiveAccess(0x200ee2b8);
    bVar6 = uRam200ee2b8 != (uRam200ee2b8 & 0x7fffffff);
    if (!bVar6) {
      uRam200ee2b8 = 0x7fffffff;
      param_2 = 0;
    }
    if (bVar6 || param_2 != 0) {
      FUN_0ca67ffc(0x200ee2b8);
    }
  }
  else {
    ExclusiveAccess(0x200ee2b8);
    bVar6 = uRam200ee2b8 != (uRam200ee2b8 & 0x7fffffff);
    if (!bVar6) {
      uRam200ee2b8 = 0x7fffffff;
      uVar5 = 0;
    }
    if (bVar6 || uVar5 != 0) {
      FUN_0ca67ffc(0x200ee2b8);
    }
    if (iVar3 != -1) {
      FUN_0ca46938(auStack_38,0x20,0x2ccf7678);
      iVar2 = FUN_0c9f0a10(0x400);
      if (iVar2 == 0) {
        iVar3 = 0xc;
      }
      else {
        *(byte *)(iVar2 + 0x2c) = *(byte *)(iVar2 + 0x2c) | 2;
        iVar3 = FUN_0c9ffc74(auStack_38,0x2ce257b4,0x1b6,iVar2);
        if ((iVar3 == 0) || (FUN_0c9f0a70(iVar2), -1 < iVar3)) {
          iVar3 = FUN_0ca284b8(auStack_38,param_2 | 0x42);
          param_1[1] = iVar3;
          if ((-1 < iVar3) &&
             ((uStack_3c != 0 || (iVar3 = FUN_0ca27b7c(iVar3,0x30a,&uStack_3c), -1 < iVar3)))) {
            iVar3 = FUN_0ca284b8(auStack_38,param_2 | 1);
            *param_1 = iVar3;
            if (-1 < iVar3) {
              FUN_0c9ffcc8(auStack_38);
              return 0;
            }
            FUN_0ca265fc(param_1[1]);
          }
          FUN_0c9ffcc8(auStack_38);
          return 0xffffffff;
        }
LAB_0c9f0932:
        iVar3 = -iVar3;
      }
      goto LAB_0c9f0954;
    }
  }
  iVar3 = -iVar3;
LAB_0c9f0954:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar3;
  return 0xffffffff;
}


