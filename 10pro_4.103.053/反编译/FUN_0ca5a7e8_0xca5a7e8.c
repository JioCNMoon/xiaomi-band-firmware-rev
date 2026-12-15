// FUN_0ca5a7e8 @ 0xca5a7e8  (thumb)

int FUN_0ca5a7e8(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;
  
  if (((param_3 < 2) || (*param_2 != 1)) || (1 < *(byte *)(param_1 + 1) - 1)) {
    return -9;
  }
  if (*param_2 == 1) {
    if (3 < param_3) {
      iVar4 = *(int *)(param_1 + 4);
      uVar2 = *(uint *)(iRam200b8060 + 0x34);
      bVar5 = uRam200ee840 == 0x7fffffff;
      while( true ) {
        if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(0x200ee840), bVar5)) {
          uRam200ee840 = uVar2;
        }
        if (((bVar5) || (iVar1 = FUN_0ca67ca8(0x200ee840), -1 < iVar1)) ||
           ((iVar1 != -4 && (iVar1 != -0x7d)))) break;
        uVar2 = *(uint *)(iRam200b8060 + 0x34);
        bVar5 = uRam200ee840 == 0x7fffffff;
      }
      iVar1 = FUN_0ca58fdc(iVar4,param_2);
      if ((iVar1 != 0) && (*(byte *)(iVar1 + 0x37) - 1 < 2)) {
        ExclusiveAccess(0x200ee840);
        bVar5 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
        if (!bVar5) {
          uRam200ee840 = 0x7fffffff;
          iVar1 = 0;
        }
        if (bVar5 || iVar1 != 0) {
          FUN_0ca67ffc(0x200ee840);
        }
        return -0x62;
      }
      ExclusiveAccess(0x200ee840);
      bVar5 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
      if (!bVar5) {
        uRam200ee840 = 0x7fffffff;
        iVar1 = 0;
      }
      if (bVar5 || iVar1 != 0) {
        FUN_0ca67ffc(0x200ee840);
      }
      *(undefined4 *)(iVar4 + 0xe4) = 0xffffffff;
      if ((char)param_2[1] == '\0') {
        uVar3 = 2;
        iVar1 = 3;
      }
      else {
        uVar3 = 1;
        iVar1 = 2;
      }
      *(undefined1 *)(iVar4 + 0x36) = uVar3;
      FUN_0ca4ecfc(iVar4 + 0x78,iVar1 + (int)param_2,0x6c);
      if (*(char *)(param_1 + 1) == '\x02') {
        iVar1 = FUN_0ca59538(iVar4,iVar4 + 0x78,*(undefined2 *)(iVar4 + 0xe8));
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_0ca599f4(iVar4,((uint)*(byte *)(iVar4 + 0x30) << 0x1c) >> 0x1f);
        if (iVar1 < 0) {
          FUN_0ca596cc(iVar4);
          return iVar1;
        }
      }
      *(undefined1 *)(iVar4 + 0x37) = 1;
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfdf70,0x3b,0);
  }
  return -0x16;
}


