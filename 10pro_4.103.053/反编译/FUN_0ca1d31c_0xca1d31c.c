// FUN_0ca1d31c @ 0xca1d31c  (thumb)

undefined4 FUN_0ca1d31c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 auStack_80 [112];
  
  FUN_0ca46938(auStack_80,0x6d,0x2ccf90fc,param_1);
  iStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iStack_88 = 0;
  uStack_84 = 0;
  puStack_9c = auStack_80;
  iVar2 = FUN_0ca0fa00(&puStack_9c);
  iVar1 = iStack_98;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  else {
    if ((*(ushort *)(iStack_98 + 0x10) & 0xf) == 5) {
      FUN_0ca0f990();
      if (*(int *)(iVar1 + 8) == 0) {
        iVar2 = FUN_0ca101b8(auStack_80);
        if ((-1 < iVar2) || (iVar2 == -0x10)) {
          FUN_0ca0f9b8();
          if ((*(int *)(iVar1 + 0xc) < 2) && (*(int *)(iVar1 + 0x20) != 0)) {
            FUN_0ca65d70();
            *(undefined4 *)(iVar1 + 0x20) = 0;
          }
          FUN_0ca10174(iVar1);
          if (iStack_88 != 0) {
            FUN_0ca42c48();
          }
          return 0;
        }
        iVar2 = -iVar2;
      }
      else {
        iVar2 = 0x27;
      }
      FUN_0ca0f9b8();
    }
    else {
      iVar2 = 6;
    }
    FUN_0ca10174(iVar1);
  }
  if (iStack_88 != 0) {
    FUN_0ca42c48();
  }
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0xffffffff;
}


