// FUN_0c2ffe20 @ 0xc2ffe20  (thumb)

uint FUN_0c2ffe20(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int aiStack_14 [2];
  
  uVar1 = FUN_0c2fc0d0(param_1,aiStack_14);
  if ((int)uVar1 < 0) goto LAB_0c2ffe5c;
  if (aiStack_14[0] == 0) {
    aiStack_14[0] = FUN_0c064b8a(0x2c6f0bc6,0x6f,0);
  }
  iVar3 = *(int *)(aiStack_14[0] + 0x10);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x10);
    if ((*(ushort *)(iVar3 + 0xe) & 0xf) == 3) {
      if (iVar4 != 0) {
        if (*(code **)(iVar4 + 0x20) == (code *)0x0) goto LAB_0c2ffe72;
        uVar1 = (**(code **)(iVar4 + 0x20))();
LAB_0c2ffe58:
        if (-1 < (int)uVar1) {
          return uVar1;
        }
        goto LAB_0c2ffe5c;
      }
    }
    else if (iVar4 != 0) {
LAB_0c2ffe72:
      if (*(code **)(iVar4 + 0x14) != (code *)0x0) {
        uVar1 = (**(code **)(iVar4 + 0x14))(aiStack_14[0],0x50d,0);
        uVar1 = uVar1 & (int)uVar1 >> 0x1f;
        goto LAB_0c2ffe58;
      }
    }
  }
  uVar1 = 0xffffffea;
LAB_0c2ffe5c:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -uVar1;
  return 0xffffffff;
}


