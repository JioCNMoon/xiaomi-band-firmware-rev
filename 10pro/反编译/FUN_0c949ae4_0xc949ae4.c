// FUN_0c949ae4 @ 0xc949ae4  (thumb)

void FUN_0c949ae4(int *param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r7;
  char in_ZR;
  
  uVar4 = *(uint *)(param_4 + 4);
  if (in_ZR == '\0') {
    if (param_3 <= uVar4) {
      uVar4 = uVar4 - param_3 * (uVar4 / param_3);
    }
  }
  else {
    uVar4 = uVar4 & param_2;
  }
  *(int **)(*param_1 + uVar4 * 4) = param_1 + 2;
  piVar5 = *(int **)(unaff_r7 + 0xc);
  if (piVar5 != (int *)0x0) {
    bVar1 = *(byte *)(piVar5 + 5);
    piVar2 = (int *)*piVar5;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
        FUN_0c688864(piVar5,0x24);
      }
      else {
        FUN_0c688864(piVar5,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar5 = piVar2;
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


