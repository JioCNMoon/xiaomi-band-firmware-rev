// FUN_0c2fdbc0 @ 0xc2fdbc0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c2fdbc0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint *puStack_28;
  uint uStack_24;
  
  uVar1 = FUN_0c2fc0d0(param_1,&puStack_28);
  if ((int)uVar1 < 0) goto LAB_0c2fdc38;
  if (puStack_28 == (uint *)0x0) {
    FUN_0c064b8a(0x2c6f08f5,0x13e,0);
  }
  if (puStack_28[4] == 0) {
LAB_0c2fdc90:
    uVar1 = 0xfffffff7;
  }
  else {
    switch(param_2) {
    case 1:
      return (*puStack_28 << 0x15) >> 0x1f;
    case 2:
      uVar1 = *puStack_28;
      break;
    default:
      uVar1 = 0xffffffea;
      goto LAB_0c2fdc38;
    case 4:
code_r0x0c2fdc9c:
      uVar1 = 0xffffffda;
      goto LAB_0c2fdc38;
    case 5:
      goto LAB_0c2fdc90;
    case 8:
      if ((param_3 & 0xfffffffe) != 0) goto code_r0x0c2fdc9c;
      if (param_3 == 0) {
        uVar3 = 0x30c;
      }
      else {
        uVar3 = 0x30b;
      }
      uVar1 = FUN_0c2fa398(puStack_28,uVar3,0);
      break;
    case 9:
      uStack_24 = (param_3 << 0x19) >> 0x1f;
      uVar4 = FUN_0c2fa398(puStack_28,0x30a,&uStack_24);
      uVar1 = (uint)uVar4;
      if (uVar1 == 0) {
        uVar1 = *puStack_28 & 0xffffff6f | param_3 & 0x90;
        *puStack_28 = uVar1;
        if (-1 < (int)(uVar1 << 0x1b)) {
          return 0;
        }
        FUN_0c2fa50c(puStack_28,(int)((ulonglong)uVar4 >> 0x20),0,0,2);
        return 0;
      }
    }
    if (-1 < (int)uVar1) {
      return uVar1;
    }
  }
LAB_0c2fdc38:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -uVar1;
  return 0xffffffff;
}


