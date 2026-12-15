// FUN_0ca2bda4 @ 0xca2bda4  (thumb)

int FUN_0ca2bda4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  int unaff_r4;
  code *pcVar4;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccfa278,0x4d,0);
LAB_0ca2be5e:
    FUN_0ca3dfe4(0x2ccfa278,0x5f,unaff_r4);
LAB_0ca2be68:
    iVar1 = 0x16;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 1;
    iStack_34 = param_1;
    iVar1 = FUN_0ca0fa00(&iStack_34);
    unaff_r4 = iStack_30;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
      goto LAB_0ca2be3c;
    }
    if (iStack_30 == 0) goto LAB_0ca2be5e;
    uVar3 = *(ushort *)(iStack_30 + 0x10) & 0xf;
    if (uVar3 != 3) {
      if (uVar3 == 8) {
        iVar1 = FUN_0ca4ecfc(param_2,*(undefined4 *)(iStack_30 + 0x14),param_3);
LAB_0ca2bdfe:
        FUN_0ca10174(unaff_r4);
        if (iStack_20 == 0) {
          return iVar1;
        }
        FUN_0ca42c48();
        return iVar1;
      }
      goto LAB_0ca2be68;
    }
    if ((*(int *)(iStack_30 + 0x14) == 0) ||
       (pcVar4 = *(code **)(*(int *)(iStack_30 + 0x14) + 0x7c), pcVar4 == (code *)0x0)) {
      iVar1 = 0x26;
    }
    else {
      iVar1 = (*pcVar4)(iStack_30,uStack_24,param_2,param_3);
      if (-1 < iVar1) goto LAB_0ca2bdfe;
      iVar1 = -iVar1;
    }
  }
  FUN_0ca10174(unaff_r4);
LAB_0ca2be3c:
  if (iStack_20 != 0) {
    FUN_0ca42c48();
    iStack_20 = 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return -1;
}


