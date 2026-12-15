// FUN_0ca29fc0 @ 0xca29fc0  (thumb)

undefined4 FUN_0ca29fc0(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  char *pcStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if ((param_1 == (char *)0x0) || (param_2 == (undefined4 *)0x0)) {
    iVar2 = 0xe;
    goto LAB_0ca2a062;
  }
  if (*param_1 == '\0') {
LAB_0ca2a07a:
    iVar2 = 2;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    pcStack_34 = param_1;
    iVar2 = FUN_0ca0fa00(&pcStack_34);
    iVar1 = iStack_30;
    if (-1 < iVar2) {
      if (iStack_30 == 0) {
        FUN_0ca3dfe4(0x2ccfa0a8,0x6f,0);
        goto LAB_0ca2a07a;
      }
      func_0x0cbbb510(param_2,0,0x40);
      if ((*(ushort *)(iVar1 + 0x10) & 0xf) != 3) {
        *param_2 = 0x9fa0;
        param_2[1] = 0x60;
LAB_0ca2a01e:
        FUN_0ca10174(iVar1);
        if (iStack_20 != 0) {
          FUN_0ca42c48();
        }
        return 0;
      }
      if (((*(int *)(iVar1 + 0x14) == 0) ||
          (pcVar4 = *(code **)(*(int *)(iVar1 + 0x14) + 0x54), pcVar4 == (code *)0x0)) ||
         (iVar2 = (*pcVar4)(iVar1,param_2), -1 < iVar2)) goto LAB_0ca2a01e;
      FUN_0ca10174(iVar1);
    }
    iVar2 = -iVar2;
    if (iStack_20 != 0) {
      FUN_0ca42c48();
      iStack_20 = 0;
    }
  }
LAB_0ca2a062:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0xffffffff;
}


