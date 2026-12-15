// FUN_0ca26246 @ 0xca26246  (thumb)

undefined4 FUN_0ca26246(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_38 [36];
  
  if (param_4 == -1) {
    uVar7 = 0;
    uVar5 = 4;
  }
  else {
    uVar5 = 6;
    uVar7 = 2;
  }
  if (param_3 != -1) {
    uVar7 = uVar5;
  }
  iStack_70 = param_4;
  iStack_6c = param_3;
  FUN_0ca61a5c(1,auStack_38);
  iStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iStack_88 = 0;
  uStack_84 = 1;
  iStack_9c = param_1;
  iVar2 = FUN_0ca0fa00(&iStack_9c);
  iVar1 = iStack_98;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    if (iStack_88 != 0) {
      FUN_0ca42c48();
    }
  }
  else {
    if (iStack_98 == 0) {
      FUN_0ca3dfe4(0x2ccf9db8,0x47,0);
    }
    else {
      uVar4 = *(ushort *)(iStack_98 + 0x10) & 0xf;
      if (uVar4 == 3) {
        if ((*(int *)(iStack_98 + 0x14) == 0) ||
           (pcVar6 = *(code **)(*(int *)(iStack_98 + 0x14) + 0x6c), pcVar6 == (code *)0x0)) {
          FUN_0ca10174(iStack_98);
          if (iStack_88 != 0) {
            FUN_0ca42c48();
          }
          iVar2 = 0x26;
          goto LAB_0ca262f0;
        }
        param_1 = (*pcVar6)(iStack_98,uStack_8c,auStack_80,uVar7);
      }
      else {
        if (uVar4 != 8) {
          if ((uVar4 != 0xc) || (*(int *)(iStack_98 + 0x20) != 0)) {
            FUN_0ca10174(iStack_98);
            if (iStack_88 == 0) {
              return 0;
            }
            FUN_0ca42c48();
            return 0;
          }
          FUN_0ca3dfe4(0x2ccf9db8,0x1c3);
        }
        param_1 = FUN_0ca261ac(*(undefined4 *)(iVar1 + 0x14),auStack_80,uVar7,2);
      }
      FUN_0ca10174(iVar1);
      if (iStack_88 != 0) {
        FUN_0ca42c48();
      }
      if (-1 < param_1) {
        return 0;
      }
    }
    iVar2 = -param_1;
  }
LAB_0ca262f0:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0xffffffff;
}


