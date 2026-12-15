// image_get_snapshot_dsc @ 0xc79c8bd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * image_get_snapshot_dsc(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char acStack_28 [4];
  int iStack_24;
  
  func_0x0c79c6b0(acStack_28);
  uVar2 = _DAT_0c79c930;
  piVar1 = _DAT_0c79c92c;
  if (acStack_28[0] == '\0') {
    acStack_28[0] = '\x01';
    uVar4 = 0;
    uVar3 = 1;
    iVar5 = 0;
  }
  else if (iStack_24 < 0xe10) {
    uVar4 = 0;
    uVar3 = 1;
    iVar5 = 0;
  }
  else {
    acStack_28[0] = '\0';
    iVar5 = ((int)((ulonglong)((longlong)_DAT_0c79c93c * (longlong)iStack_24) >> 0x20) + iStack_24
            >> 0x10) - (iStack_24 >> 0x1f);
    uVar3 = 0;
    uVar4 = (uint)((ulonglong)_DAT_0c79c944 * (ulonglong)(uint)(iStack_24 - _DAT_0c79c940 * iVar5)
                  >> 0x2b);
  }
  *(char *)(_DAT_0c79c92c + 2) = acStack_28[0];
  *piVar1 = iVar5;
  piVar1[1] = uVar4;
  func_0x0ca4ef40(6,0,_DAT_0c79c938,_DAT_0c79c934,uVar2,uVar3,iVar5,uVar4);
  return piVar1;
}


