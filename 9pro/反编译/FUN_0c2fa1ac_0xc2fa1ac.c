// FUN_0c2fa1ac @ 0xc2fa1ac  (thumb)

uint FUN_0c2fa1ac(char *param_1,uint param_2)

{
  byte bVar1;
  int unaff_r5;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (((param_1 == (char *)0x0) || (unaff_r5 = *(int *)(param_1 + 4), unaff_r5 == 0)) ||
     (*param_1 != '\x01')) {
    uVar2 = FUN_0c064b8a(0x2c6f021f,0x39c,0);
  }
  bVar1 = *(byte *)((int)uVar2 + 1);
  if ((bVar1 & 0xfb) == 2) {
    param_2 = 0xffffffa1;
  }
  else if (bVar1 == 1) {
    if (((int)((ulonglong)uVar2 >> 0x20) << 0x1f < 0) && (*(int *)(unaff_r5 + 0x38) != 0)) {
      FUN_0c2fa16c(unaff_r5 + 0x28);
      *(undefined4 *)(unaff_r5 + 0x38) = 0;
    }
    param_2 = param_2 & 2;
    if ((param_2 != 0) && (param_2 = *(uint *)(unaff_r5 + 0x50), param_2 != 0)) {
      FUN_0c2fa16c(unaff_r5 + 0x40);
      param_2 = 0;
      *(undefined4 *)(unaff_r5 + 0x50) = 0;
    }
  }
  else {
    param_2 = 0xfffffff7;
  }
  return param_2;
}


