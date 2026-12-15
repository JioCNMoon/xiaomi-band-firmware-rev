// FUN_0ca27f7c @ 0xca27f7c  (thumb)

undefined4 FUN_0ca27f7c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  uVar1 = FUN_0ca42328();
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  pcStack_1c = (char *)0x0;
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_2c = param_1;
  iVar2 = FUN_0ca0fa00(&uStack_2c);
  if (iVar2 < 0) {
    FUN_0ca0f990();
    iVar2 = FUN_0ca102ec(param_1,param_2 & ~uVar1,&iStack_30);
    FUN_0ca0f9b8();
    if (-1 < iVar2) {
LAB_0ca27fde:
      if (iStack_18 != 0) {
        FUN_0ca42c48();
      }
      return 0;
    }
    iVar2 = -iVar2;
    goto LAB_0ca2800a;
  }
  iStack_30 = iStack_28;
  if (iStack_28 == 0) {
    iVar4 = FUN_0ca3dfe4(0x2ccf9f20,0x53,0);
LAB_0ca2802e:
    iVar2 = 6;
  }
  else {
    iVar4 = iStack_28;
    if (*pcStack_1c == '\0') {
      iVar2 = 0x11;
    }
    else {
      if (((*(ushort *)(iStack_28 + 0x10) & 0xf) != 3) || (*(int *)(iStack_28 + 0x14) == 0))
      goto LAB_0ca2802e;
      pcVar5 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x5c);
      if (pcVar5 == (code *)0x0) {
        iVar2 = 0x26;
      }
      else {
        iVar2 = (*pcVar5)(iStack_28,pcStack_1c,param_2 & ~uVar1);
        if (-1 < iVar2) {
          FUN_0ca10174(iStack_30);
          goto LAB_0ca27fde;
        }
        iVar2 = -iVar2;
        iVar4 = iStack_30;
      }
    }
  }
  FUN_0ca10174(iVar4);
LAB_0ca2800a:
  if (iStack_18 != 0) {
    FUN_0ca42c48();
    iStack_18 = 0;
  }
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0xffffffff;
}


