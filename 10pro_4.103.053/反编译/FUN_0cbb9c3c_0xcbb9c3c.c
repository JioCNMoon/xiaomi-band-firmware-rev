// FUN_0cbb9c3c @ 0xcbb9c3c  (thumb)

void FUN_0cbb9c3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  
  sVar1 = sRam2ce9e20a;
  iVar4 = (int)*(short *)(param_1 + 0x1dc);
  if (iVar4 < 0x9c4) {
    *(undefined2 *)(param_1 + 0x168) = 0x5dc;
  }
  else {
    sVar2 = sRam2ce9e20a;
    if (iVar4 < 0x1194) {
      sVar2 = FUN_0cbba596((int)(short)(0x1194 - iVar4),1,0x1193,0x1194 - iVar4,param_4);
      sVar2 = sVar2 + sVar1;
    }
    iVar4 = FUN_0cbba5c4(0x1f,(int)*(short *)(param_1 + 0x168));
    uVar3 = FUN_0cbba5a0(iVar4 + sVar2,5);
    *(undefined2 *)(param_1 + 0x168) = uVar3;
  }
  return;
}


