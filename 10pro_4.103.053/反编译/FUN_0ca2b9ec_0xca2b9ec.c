// FUN_0ca2b9ec @ 0xca2b9ec  (thumb)

undefined4 FUN_0ca2b9ec(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iStack_54;
  char *pcStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  char *pcStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_54 = 0;
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    iVar2 = 0x16;
    goto LAB_0ca2bb1e;
  }
  if ((*param_1 == '\0') || (*param_2 == '\0')) {
    iVar2 = 2;
    goto LAB_0ca2bb1e;
  }
  iStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  pcStack_50 = param_1;
  iVar2 = FUN_0ca0fa00(&pcStack_50);
  iVar1 = iStack_4c;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  else {
    piVar4 = (int *)(iStack_4c + 0xc);
    if (*piVar4 < 0x70000) {
      iStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 1;
      pcStack_34 = param_2;
      iVar2 = FUN_0ca0fa00(&pcStack_34);
      if (iVar2 < 0) {
        if ((*(ushort *)(iVar1 + 0x10) & 0xf) == 3) {
          iVar2 = 0x12;
          goto LAB_0ca2bb0c;
        }
        FUN_0ca0f990();
        iVar2 = FUN_0ca102ec(param_2,0x1ff,&iStack_54);
        if (-1 < iVar2) {
          *(int *)(iStack_54 + 0x20) = iVar1;
          *(ushort *)(iStack_54 + 0x10) = *(ushort *)(iStack_54 + 0x10) & 0xfff0 | 0xc;
          *piVar4 = *piVar4 + 0x10000;
          FUN_0ca0f9b8();
LAB_0ca2ba94:
          if (iStack_3c != 0) {
            FUN_0ca42c48();
            iStack_3c = 0;
          }
          if (iStack_20 != 0) {
            FUN_0ca42c48();
            iStack_20 = 0;
          }
          FUN_0ca10174(iVar1);
          return 0;
        }
        FUN_0ca0f9b8();
        iVar2 = -iVar2;
      }
      else {
        iStack_54 = iStack_30;
        if (iStack_30 == 0) {
          FUN_0ca3dfe4(0x2ccfa238,0x86);
          goto LAB_0ca2bb0a;
        }
        if ((*(ushort *)(iStack_30 + 0x10) & 0xf) == 3) {
          if (iStack_30 == iVar1) {
            if ((*(int *)(iVar1 + 0x14) == 0) ||
               (pcVar3 = *(code **)(*(int *)(iVar1 + 0x14) + 0x74), pcVar3 == (code *)0x0)) {
              iVar2 = 0x26;
            }
            else {
              iVar2 = (*pcVar3)(iVar1,uStack_40,uStack_24);
              if (-1 < iVar2) goto LAB_0ca2ba94;
              iVar2 = -iVar2;
            }
          }
          else {
            iVar2 = 0x12;
          }
        }
        else {
          iVar2 = 0x11;
        }
      }
      FUN_0ca10174(iStack_54);
      if (iStack_20 != 0) {
        FUN_0ca42c48();
        iStack_20 = 0;
      }
    }
    else {
LAB_0ca2bb0a:
      iVar2 = 0x1f;
    }
LAB_0ca2bb0c:
    FUN_0ca10174(iVar1);
  }
  if (iStack_3c != 0) {
    FUN_0ca42c48();
    iStack_3c = 0;
  }
LAB_0ca2bb1e:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar2;
  return 0xffffffff;
}


