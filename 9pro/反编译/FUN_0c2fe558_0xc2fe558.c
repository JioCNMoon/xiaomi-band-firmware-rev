// FUN_0c2fe558 @ 0xc2fe558  (thumb)

undefined4 FUN_0c2fe558(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iStack_1c;
  
  iVar1 = FUN_0c2fc0d0(param_1,&iStack_1c);
  if (-1 < iVar1) {
    if (iStack_1c != 0) goto LAB_0c2fe57c;
    uVar3 = 0x6a;
    while( true ) {
      FUN_0c064b8a(0x2c6f0957,uVar3,0);
LAB_0c2fe57c:
      iVar1 = *(int *)(iStack_1c + 0x10);
      if (iVar1 != 0) break;
      uVar3 = 0x6f;
    }
    if (((int)(param_3 << 0x1e) < 0) && (*(short *)(param_2 + 0xe) == -1)) {
      param_3 = param_3 & 0xfffffffd;
    }
    if (((int)(param_3 << 0x1d) < 0) && (*(short *)(param_2 + 0x10) == -1)) {
      param_3 = param_3 & 0xfffffffb;
    }
    FUN_0c03b094(0,param_2 + 0x40);
    if ((*(ushort *)(iVar1 + 0xe) & 0xf) != 3) {
      return 0;
    }
    if ((*(int *)(iVar1 + 0x10) == 0) ||
       (pcVar4 = *(code **)(*(int *)(iVar1 + 0x10) + 0x2c), pcVar4 == (code *)0x0)) {
      iVar1 = -0x26;
    }
    else {
      iVar1 = (*pcVar4)(iStack_1c,param_2,param_3);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return 0xffffffff;
}


