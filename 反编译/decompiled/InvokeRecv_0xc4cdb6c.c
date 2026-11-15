/* InvokeRecv @ 0xc4cdb6c */

bool InvokeRecv(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r7;
  bool bVar6;
  longlong lVar7;
  
  if (param_1 != 0xd0) {
    return false;
  }
  func_0x0c4c89d4();
  iVar1 = func_0x0c110aec();
  if (iVar1 < 0) {
    func_0x0c130d74(6,uRam0c4cdbb4,uRam0c4cdbac,uRam0c4cdba8);
  }
  else {
    iVar2 = func_0x0c10ff80();
    if (-1 < iVar2) {
      lVar7 = func_0x0c1316b8(0);
      uVar4 = *(uint *)(unaff_r7 + 0x38);
      iVar5 = *(int *)(unaff_r7 + 0x3c);
      iVar2 = 0;
      uVar3 = uRam0c4cdba4;
      func_0x0c67e7ac(uVar4,iVar5);
      lVar7 = lVar7 - CONCAT44((iVar5 - iVar2) - (uint)(uVar4 < uVar3),uVar4 - uVar3);
      bVar6 = (uint)lVar7 < uRam0c4cdbbc;
      func_0x0c130d74(6,uRam0c4cdbb0,uRam0c4cdbac,uRam0c4cdba8);
      func_0x0c0f9e9c(iVar1);
      return (int)(uint)bVar6 <= (int)((ulonglong)lVar7 >> 0x20);
    }
    func_0x0c130d74(6,uRam0c4cdbb8,uRam0c4cdbac,uRam0c4cdba8);
    func_0x0c0f9e9c(iVar1);
  }
  return true;
}

