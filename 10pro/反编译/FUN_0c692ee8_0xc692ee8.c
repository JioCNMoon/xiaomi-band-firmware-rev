// FUN_0c692ee8 @ 0xc692ee8  (thumb)

void FUN_0c692ee8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  
  sVar1 = sRam2cd54692;
  iVar4 = (int)*(short *)(param_1 + 0x1dc);
  if (iVar4 < 0x9c4) {
    *(undefined2 *)(param_1 + 0x168) = 0x5dc;
  }
  else {
    sVar2 = sRam2cd54692;
    if (iVar4 < 0x1194) {
      sVar2 = FUN_0c6943a2((int)(short)(0x1194 - iVar4),1,0x1193,0x1194 - iVar4,param_4);
      sVar2 = sVar2 + sVar1;
    }
    iVar4 = FUN_0c6943d0(0x1f,(int)*(short *)(param_1 + 0x168));
    uVar3 = FUN_0c6943ac(iVar4 + sVar2,5);
    *(undefined2 *)(param_1 + 0x168) = uVar3;
  }
  return;
}


