// FUN_0ca3dfe4 @ 0xca3dfe4  (thumb)

void FUN_0ca3dfe4(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if ((uVar2 == 0) && (3 < bRam200b9214)) goto LAB_0ca3e006;
  uVar3 = FUN_0ca631e4();
  do {
    param_1 = FUN_0ca47fd4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
LAB_0ca3e006:
    uVar3 = CONCAT44(param_1,4);
    software_interrupt(0);
  } while( true );
}


