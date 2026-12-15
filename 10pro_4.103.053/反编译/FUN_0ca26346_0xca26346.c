// FUN_0ca26346 @ 0xca26346  (thumb)

undefined4 FUN_0ca26346(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  code *pcVar5;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined1 auStack_38 [36];
  
  uStack_78 = param_4 & 0x1ff;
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
           (pcVar5 = *(code **)(*(int *)(iStack_98 + 0x14) + 0x6c), pcVar5 == (code *)0x0)) {
          FUN_0ca10174(iStack_98);
          if (iStack_88 != 0) {
            FUN_0ca42c48();
          }
          iVar2 = 0x26;
          goto LAB_0ca263e4;
        }
        param_1 = (*pcVar5)(iStack_98,uStack_8c,auStack_80,1);
      }
      else {
        if (uVar4 != 8) {
          iVar2 = iStack_98;
          if ((uVar4 != 0xc) ||
             (iVar2 = *(int *)(iStack_98 + 0x20), *(int *)(iStack_98 + 0x20) != 0)) {
            *(uint *)(iVar2 + 0x1c) = uStack_78;
            FUN_0ca10174(iStack_98);
            if (iStack_88 == 0) {
              return 0;
            }
            FUN_0ca42c48();
            return 0;
          }
          FUN_0ca3dfe4(0x2ccf9db8,0x1c3);
        }
        param_1 = FUN_0ca261ac(*(undefined4 *)(iVar1 + 0x14),auStack_80,1,2);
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
LAB_0ca263e4:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0xffffffff;
}


