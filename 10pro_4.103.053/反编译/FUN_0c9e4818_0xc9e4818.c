// FUN_0c9e4818 @ 0xc9e4818  (thumb)

int FUN_0c9e4818(undefined2 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  byte bVar3;
  uint uVar5;
  undefined4 uVar4;
  
  uVar5 = *(byte *)((int)param_1 + 3) & 1;
  if ((*(byte *)((int)param_1 + 3) & 1) != 0) {
    FUN_0c9d2700(1);
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c9d27ec(*(undefined1 *)param_1,param_1 + 2,*(undefined1 *)(param_1 + 1),0x80);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    FUN_0c9d26c8(1);
    return 0;
  }
  if ((uRam2012bcbe + 1 & 0x3f) == uRam2012bcbc) {
    FUN_0ca4ef40(0x1403,0,0x2ccf6190,0x2ce24b04,0x2ce24afc,0x40);
  }
  else {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = (uint)uRam2012bcbe * 0x24;
    *(undefined1 *)(iVar2 + 0x2012bcc0) = 1;
    *(undefined2 *)(iVar2 + 0x2012bcc2) = *param_1;
    *(undefined1 *)(iVar2 + 0x2012bcc1) = *(undefined1 *)(param_1 + 1);
    func_0x0cbbb388(iVar2 + 0x2012bcc4,param_1 + 2);
    uVar5 = iVar2 + 0x2012bcc0;
    uRam2012bcbe = uRam2012bcbe + 1 & 0x3f;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
  }
  FUN_0c9d11fc(0xc9e45dd,*(byte *)((int)param_1 + 3) & 2,0,uVar5);
  iVar2 = FUN_0ca42ab0(0x2012bc78,extraout_r1,1000,0);
  if (-1 < iVar2) {
    func_0x0cbbb388(param_1 + 2,0x2012bc9c,*(undefined1 *)(param_1 + 1));
    return iVar2;
  }
  FUN_0ca4ef40(0x1403,0,0x2ccf61b4,0x2ce24ae8,0x2ce24ad4,100,iVar2);
  return iVar2;
}


