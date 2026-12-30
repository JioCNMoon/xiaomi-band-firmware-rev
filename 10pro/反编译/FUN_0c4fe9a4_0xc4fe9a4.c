// FUN_0c4fe9a4 @ 0xc4fe9a4  (thumb)

uint FUN_0c4fe9a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (iRam201171c4 == 0) {
    uVar1 = FUN_0c4f7abc(iVar2,0x200d7fe4,10,0,param_4);
  }
  else {
    uVar1 = FUN_0c4f7abc(iVar2,0x200d7fc0,9,iRam201171c4,param_4);
  }
  if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
    uVar1 = uVar1 + 1 & 0xffff;
  }
  return uVar1;
}


