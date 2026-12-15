// FUN_0ca422cc @ 0xca422cc  (thumb)

int FUN_0ca422cc(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  uVar7 = param_2 & 0xf000;
  if (uVar7 != 0x4000) {
    if (uVar7 == 0x8000) {
      iVar4 = FUN_0ca422b8(param_1,param_2 & 0xffff0fff);
      if (-1 < iVar4) {
        uVar1 = FUN_0ca6657c(uRam200b8060);
        iVar4 = FUN_0ca0f7a0(uVar1,iVar4);
        if (iVar4 < 0) {
          piVar5 = (int *)FUN_0ca40254();
          *piVar5 = -iVar4;
          iVar4 = -1;
        }
        return iVar4;
      }
      return iVar4;
    }
    if (uVar7 != 0x1000) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = 0x16;
      return -1;
    }
    iVar4 = FUN_0c9f09d4(param_1,param_2 & 0xffff0fff,0x400);
    if (iVar4 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      *piVar5 = -iVar4;
      iVar4 = -1;
    }
    return iVar4;
  }
  uVar7 = FUN_0ca42328();
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  pcStack_1c = (char *)0x0;
  iStack_18 = 0;
  uVar7 = param_2 & 0xffff0fff & ~uVar7;
  uStack_14 = 0;
  uStack_2c = param_1;
  iVar4 = FUN_0ca0fa00(&uStack_2c);
  if (iVar4 < 0) {
    FUN_0ca0f990();
    iVar4 = FUN_0ca102ec(param_1,uVar7,&iStack_30);
    FUN_0ca0f9b8();
    if (-1 < iVar4) {
LAB_0ca27fde:
      if (iStack_18 != 0) {
        FUN_0ca42c48();
      }
      return 0;
    }
    iVar4 = -iVar4;
    goto LAB_0ca2800a;
  }
  iStack_30 = iStack_28;
  if (iStack_28 == 0) {
    iVar2 = FUN_0ca3dfe4(0x2ccf9f20,0x53,0);
LAB_0ca2802e:
    iVar4 = 6;
  }
  else {
    iVar2 = iStack_28;
    if (*pcStack_1c == '\0') {
      iVar4 = 0x11;
    }
    else {
      if (((*(ushort *)(iStack_28 + 0x10) & 0xf) != 3) || (*(int *)(iStack_28 + 0x14) == 0))
      goto LAB_0ca2802e;
      pcVar6 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x5c);
      if (pcVar6 == (code *)0x0) {
        iVar4 = 0x26;
      }
      else {
        iVar4 = (*pcVar6)(iStack_28,pcStack_1c,uVar7);
        if (-1 < iVar4) {
          FUN_0ca10174(iStack_30);
          goto LAB_0ca27fde;
        }
        iVar4 = -iVar4;
        iVar2 = iStack_30;
      }
    }
  }
  FUN_0ca10174(iVar2);
LAB_0ca2800a:
  if (iStack_18 != 0) {
    FUN_0ca42c48();
    iStack_18 = 0;
  }
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar4;
  return -1;
}


