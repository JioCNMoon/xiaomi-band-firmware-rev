// FUN_0c1282a4 @ 0xc1282a4  (thumb)

undefined4 FUN_0c1282a4(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_4 + 0x14) >> 4)) {
    iVar2 = *(int *)(param_4 + 0x10) + param_2 * 0x10;
    uVar1 = FUN_0c127fc8(param_1,param_3,0x10,iVar2,iVar2,0);
    return uVar1;
  }
  return 0xffffffea;
}


