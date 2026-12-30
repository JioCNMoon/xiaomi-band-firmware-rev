// FUN_0c69eb10 @ 0xc69eb10  (thumb)

void FUN_0c69eb10(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 < 4)) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0bb2,(int)cRam2cd5489c,0x2ccd0b29,param_2);
  }
  else {
    iVar3 = 0;
    piVar4 = (int *)(param_1 + 0x7c);
    do {
      piVar4 = piVar4 + 1;
      iVar2 = *(int *)(*piVar4 + 4);
      iVar3 = iVar3 + 1;
      if ((int)(uint)*(byte *)(param_1 + 0x20) < iVar2) {
        iVar1 = (iVar2 - (uint)*(byte *)(param_1 + 0x20)) + -1;
      }
      else {
        iVar1 = 0;
      }
      uVar5 = FUN_0c695680(*piVar4,iVar1,iVar2 + -1);
      *param_2 = uVar5;
      param_2 = param_2 + 1;
    } while (param_3 != iVar3);
  }
  return;
}


