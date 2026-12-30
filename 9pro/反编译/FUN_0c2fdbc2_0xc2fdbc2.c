// FUN_0c2fdbc2 @ 0xc2fdbc2  (thumb)

uint FUN_0c2fdbc2(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  uint in_stack_00000004;
  uint *puStack_1c;
  uint uStack_18;
  
  uVar1 = FUN_0c2fc0d0(param_1,&puStack_1c);
  if ((int)uVar1 < 0) goto LAB_0c2fdc38;
  if (puStack_1c == (uint *)0x0) {
    FUN_0c064b8a(0x2c6f08f5,0x13e,0);
  }
  if (puStack_1c[4] == 0) {
LAB_0c2fdc90:
    uVar1 = 0xfffffff7;
  }
  else {
    switch(in_stack_00000000) {
    case 1:
      return (*puStack_1c << 0x15) >> 0x1f;
    case 2:
      uVar1 = *puStack_1c;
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
      if ((in_stack_00000004 & 0xfffffffe) != 0) goto code_r0x0c2fdc9c;
      if (in_stack_00000004 == 0) {
        uVar3 = 0x30c;
      }
      else {
        uVar3 = 0x30b;
      }
      uVar1 = FUN_0c2fa398(puStack_1c,uVar3,0);
      break;
    case 9:
      uStack_18 = (in_stack_00000004 << 0x19) >> 0x1f;
      uVar4 = FUN_0c2fa398(puStack_1c,0x30a,&uStack_18);
      uVar1 = (uint)uVar4;
      if (uVar1 == 0) {
        uVar1 = *puStack_1c & 0xffffff6f | in_stack_00000004 & 0x90;
        *puStack_1c = uVar1;
        if (-1 < (int)(uVar1 << 0x1b)) {
          return 0;
        }
        FUN_0c2fa50c(puStack_1c,(int)((ulonglong)uVar4 >> 0x20),0,0,2);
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


