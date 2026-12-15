// FUN_0c97cbf0 @ 0xc97cbf0  (thumb)

void FUN_0c97cbf0(int param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  
  if ((*(char *)(param_1 + 0x18) == '\0') || (param_3 == 0)) {
    return;
  }
  *(undefined8 *)(param_1 + 0x50) = param_2[param_3 * 2 + -2];
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  do {
    if (NAN(*(float *)(param_2 + 1))) {
      uVar1 = 1;
LAB_0c97cc36:
      *(undefined8 *)(param_1 + 0x60) = *param_2;
      *(int *)(param_1 + 0x68) = iVar2;
      *(undefined1 *)(param_1 + 0x58) = 1;
      *(undefined4 *)(param_1 + 0x6c) = uVar1;
    }
    else {
      fVar3 = ABS(*(float *)(param_2 + 1));
      if (fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3)) {
        uVar1 = 2;
        goto LAB_0c97cc36;
      }
    }
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 2;
    if (param_3 == iVar2) {
      return;
    }
  } while( true );
}


