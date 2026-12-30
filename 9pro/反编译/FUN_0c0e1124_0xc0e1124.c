// FUN_0c0e1124 @ 0xc0e1124  (thumb)

int * FUN_0c0e1124(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_0c07110c(1,8);
  if (piVar1 == (int *)0x0) {
    FUN_0c064b8a(0x2c63f31f,0x9b,0);
  }
  if ((param_2 & 0x10) == 0) {
    uVar4 = 0x41;
  }
  else {
    uVar4 = 0x43;
  }
  iVar2 = clearExcept(param_1,uVar4);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c0e10e4(3,0x2c64177e,0x2c6ea98f,param_1,*puVar3);
    FUN_0c070790(piVar1);
    return (int *)0x0;
  }
  *(char *)(piVar1 + 1) = (char)param_2;
  *piVar1 = iVar2;
  if (param_2 == 1) {
    iVar5 = 0;
  }
  else if (param_2 == 2) {
    iVar5 = 1;
  }
  else if (param_2 == 0x11) {
    iVar5 = 2;
  }
  else {
    if (param_2 != 0x12) {
      uVar4 = 0x2c639861;
      goto FUN_0c0e11a0;
    }
    iVar5 = 3;
  }
  uVar4 = *(undefined4 *)(iVar5 * 8 + 0x2c6418bc);
FUN_0c0e11a0:
  FUN_0c0e10e4(1,0x2c64177e,0x2c63f32c,param_1,iVar2,uVar4);
  return piVar1;
}


