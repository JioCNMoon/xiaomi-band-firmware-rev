// FUN_0c0b5478 @ 0xc0b5478  (thumb)

void FUN_0c0b5478(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  
  uVar2 = func_0x0c0c7db8();
  uVar3 = func_0x0c0c7e60(param_1);
  sVar1 = FUN_0c0b9394(uVar2);
  iVar4 = FUN_0c0b5078(uVar3);
  pbVar5 = (byte *)FUN_0c0b9378(uVar2);
  FUN_0c0b4ca8(uVar3,((*pbVar5 - 0x30) * 1000 + (pbVar5[1] - 0x30) * 100 + (pbVar5[2] - 0x30) * 10 +
                     (pbVar5[3] - 0x30)) - sVar1,(int)*(char *)(iVar4 + 2));
  return;
}


