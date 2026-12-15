// FUN_0ca5b648 @ 0xca5b648  (thumb)

undefined4 FUN_0ca5b648(short *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *(int *)(param_1 + 2);
  if (*param_1 == 0x101) {
    do {
      uVar1 = uRam200ee840;
      bVar5 = uRam200ee840 == 0x7fffffff;
      if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(0x200ee840), bVar5)) {
        uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar5) && (uVar1 = FUN_0ca67ca8(0x200ee840), (int)uVar1 < 0)) &&
            ((uVar1 == 0xfffffffc || (uVar1 == 0xffffff83))));
    if (*(char *)(iVar4 + 0x35) == '\x01') {
      bVar2 = *(byte *)(iVar4 + 0x37);
      uVar3 = (uint)bVar2;
      if (uVar3 != 0) {
        if (uVar3 - 1 < 2) {
          if (0xfe < param_2) {
            param_2 = 0xff;
          }
          if (uVar3 == 1) {
            bVar2 = 2;
          }
          *(char *)(iVar4 + 0x1f9) = (char)param_2;
          if (uVar3 == 1) {
            *(byte *)(iVar4 + 0x37) = bVar2;
          }
          ExclusiveAccess(0x200ee840);
          bVar5 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
          if (!bVar5) {
            uRam200ee840 = 0x7fffffff;
            uVar1 = 0;
          }
          if (bVar5 || uVar1 != 0) {
            FUN_0ca67ffc(0x200ee840);
          }
          return 0;
        }
        uVar1 = FUN_0ca3dfe4(0x2ccfe0dc,0x5e,0);
      }
    }
    ExclusiveAccess(0x200ee840);
    bVar5 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
    if (!bVar5) {
      uRam200ee840 = 0x7fffffff;
      uVar1 = 0;
    }
    if (bVar5 || uVar1 != 0) {
      FUN_0ca67ffc(0x200ee840);
    }
  }
  return 0xffffffa1;
}


