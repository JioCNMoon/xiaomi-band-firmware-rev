// FUN_0c338a74 @ 0xc338a74  (thumb)

void FUN_0c338a74(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cStack_658;
  byte abStack_657 [2];
  ushort uStack_655;
  
  iVar1 = FUN_0c338a20(&cStack_658,1);
  if (iVar1 == 1) {
    if (cStack_658 == '\x04') {
      iVar1 = 2;
    }
    else {
      if ((cStack_658 != '\x02') && (cStack_658 != '\x05')) {
        return;
      }
      iVar1 = 4;
    }
    iVar2 = FUN_0c338a20(abStack_657,iVar1);
    if (iVar1 == iVar2) {
      if (cStack_658 == '\x04') {
        uVar4 = (uint)abStack_657[1];
      }
      else {
        if ((cStack_658 != '\x02') && (cStack_658 != '\x05')) {
          return;
        }
        uVar4 = (uint)uStack_655;
      }
      uVar3 = FUN_0c338a20(abStack_657 + iVar1,uVar4);
      if (uVar4 == uVar3) {
        iRam200d5424 = iRam200d5424 + 1;
        (*pcRam200d5420)(uRam200d541c,&cStack_658,iVar1 + 1 + uVar4);
      }
    }
  }
  return;
}


