// FUN_0c06fe0c @ 0xc06fe0c  (thumb)

undefined4 FUN_0c06fe0c(int param_1,int *param_2)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0c064b8a(0x2c5e5b16,0xda,0);
  }
  if (cRam200b1ac8 == '\0') {
    uVar7 = 0xfffffff5;
  }
  else {
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar3 = FUN_0c497d3c();
    if (uVar3 < uRam200b36ec) {
      uRam200b1ac0 = uRam200b1ac0 + 1;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    lVar2 = ((ulonglong)uVar3 * 1000000 >> 0xe) +
            CONCAT44(uRam200b1ac0 * 0x3d + (int)((ulonglong)uRam200b1ac0 * 0x8ffffc2 >> 0x20),
                     (int)((ulonglong)uRam200b1ac0 * 0x8ffffc2));
    iVar5 = (int)lVar2;
    uRam200b36ec = uVar3;
    iVar4 = FUN_0c486a24(iVar5,(int)((ulonglong)lVar2 >> 0x20),1000000,0);
    *param_2 = iVar4;
    param_2[1] = 0;
    uVar7 = 0;
    param_2[2] = (iVar5 + iVar4 * -1000000) * 1000;
  }
  return uVar7;
}


