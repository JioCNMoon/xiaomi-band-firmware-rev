// FUN_0c207b34 @ 0xc207b34  (thumb)

void FUN_0c207b34(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  int iVar4;
  
  uRam200ca345 = param_3;
  FUN_0c3bedd4();
  iVar4 = *unaff_r4;
  sVar1 = *(short *)(iVar4 + 0x58);
  for (iVar3 = 0; iVar3 < sVar1; iVar3 = iVar3 + 1) {
    iVar2 = FUN_0c3bebdc(iVar4,(int)(short)iVar3);
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return;
}


