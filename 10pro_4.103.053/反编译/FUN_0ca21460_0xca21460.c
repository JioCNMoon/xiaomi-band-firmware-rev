// FUN_0ca21460 @ 0xca21460  (thumb)

int FUN_0ca21460(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 uStack_5c;
  undefined1 auStack_58 [68];
  
  FUN_0ca46938(auStack_58,0x40,0x2ccf9c14,param_1);
  iStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  puStack_74 = auStack_58;
  iVar1 = FUN_0ca0fa00(&puStack_74);
  iVar2 = iStack_70;
  if (-1 < iVar1) {
    if ((*(ushort *)(iStack_70 + 0x10) & 0xf) == 4) {
      FUN_0ca0f990();
      if (*(int *)(iVar2 + 8) == 0) {
        iVar1 = FUN_0ca101b8(auStack_58);
        if ((-1 < iVar1) || (iVar1 == -0x10)) {
          FUN_0ca0f9b8();
          iVar2 = FUN_0ca213fc(*(undefined4 *)(iVar2 + 0x14));
          if (iStack_60 == 0) {
            return iVar2;
          }
          FUN_0ca42c48(iStack_60);
          return iVar2;
        }
      }
      else {
        iVar1 = -0x27;
      }
      FUN_0ca0f9b8();
    }
    else {
      iVar1 = -2;
    }
    FUN_0ca10174(iVar2);
  }
  if (iStack_60 != 0) {
    FUN_0ca42c48();
  }
  return iVar1;
}


