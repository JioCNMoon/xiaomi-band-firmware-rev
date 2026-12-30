// FUN_0c2f9f7c @ 0xc2f9f7c  (thumb)

int FUN_0c2f9f7c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  pcVar5 = (char *)*param_1;
  puVar1 = param_1;
  if (pcVar5 != (char *)0x0) goto LAB_0c2f9f90;
  uVar4 = 0x1e0;
  while( true ) {
    puVar1 = (undefined4 *)FUN_0c064b8a(0x2c6f0474,uVar4);
LAB_0c2f9f90:
    if (*pcVar5 != '/') {
      iVar2 = lc_at_alarm_test(0x2c5e8018);
      iVar3 = 0x2c65f041;
      if (iVar2 != 0) {
        iVar3 = iVar2;
      }
      iVar3 = FUN_0c0685e8(puVar1 + 5,0x2c70ab86,iVar3,*puVar1);
      if (iVar3 < 0) {
        return -0xc;
      }
      *param_1 = param_1[5];
    }
    iVar3 = FUN_0c2f9dd8(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar2 = param_1[1];
    if (iVar2 != 0) break;
    uVar4 = 0x1f9;
    pcVar5 = (char *)0x0;
  }
  if ((*(char *)(param_1 + 6) == '\0') && ((*(ushort *)(iVar2 + 0xe) & 0xf) == 8)) {
    iVar3 = _suspendTimers(iVar2,param_1);
  }
  return iVar3;
}


