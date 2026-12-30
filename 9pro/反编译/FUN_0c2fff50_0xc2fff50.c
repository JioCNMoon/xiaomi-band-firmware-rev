// FUN_0c2fff50 @ 0xc2fff50  (thumb)

undefined4 FUN_0c2fff50(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) goto LAB_0c2fff6c;
  uVar4 = 0x4b;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c6f0be6,uVar4,0);
LAB_0c2fff6c:
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 1;
    iStack_34 = param_1;
    iVar2 = FUN_0c2f9ffc(&iStack_34);
    iVar1 = iStack_30;
    if (iVar2 < 0) break;
    if (iStack_30 != 0) {
      if ((*(ushort *)(iStack_30 + 0xe) & 0xf) == 8) {
        FUN_0c0669c8(param_2,*(undefined4 *)(iStack_30 + 0x10),param_3);
        FUN_0c2f9d84(iVar1);
        if (iStack_20 != 0) {
          FUN_0c0707a4();
          iStack_20 = 0;
        }
        uVar4 = func_0x0c434888(param_2);
      }
      else {
        FUN_0c2f9d84(iStack_30);
        iVar2 = 0x16;
LAB_0c2fff8a:
        if (iStack_20 != 0) {
          FUN_0c0707a4();
          iStack_20 = 0;
        }
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        *piVar3 = iVar2;
        uVar4 = 0xffffffff;
      }
      return uVar4;
    }
    uVar4 = 0x5d;
  }
  iVar2 = -iVar2;
  goto LAB_0c2fff8a;
}


