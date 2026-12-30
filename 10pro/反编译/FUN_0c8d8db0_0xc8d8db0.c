// FUN_0c8d8db0 @ 0xc8d8db0  (thumb)

void FUN_0c8d8db0(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  int unaff_r7;
  char in_CY;
  
  if (in_CY != '\0') {
    param_4 = param_4 - param_3 * (param_4 / param_3);
  }
  *(undefined4 *)(*param_1 + param_4 * 4) = unaff_r4;
  piVar4 = *(int **)(unaff_r7 + 0xc);
  if (piVar4 != (int *)0x0) {
    bVar1 = *(byte *)(piVar4 + 5);
    piVar2 = (int *)*piVar4;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar4[7],piVar4[5] & 0xfffffffe);
        FUN_0c688864(piVar4,0x24);
      }
      else {
        FUN_0c688864(piVar4,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar4 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  iVar3 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


