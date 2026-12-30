// FUN_0c45b7d0 @ 0xc45b7d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c45b7c8) */

ulonglong FUN_0c45b7d0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  byte *pbVar2;
  undefined4 *unaff_r6;
  
  uVar1 = 0;
  pbVar2 = (byte *)(param_4 + 1);
  while (param_3 - 0x30 < 10) {
    uVar1 = ((uVar1 & 0xffffffff) * 10 + CONCAT44((int)(uVar1 >> 0x20) * 10,param_3)) - 0x30;
    param_3 = (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
  }
  *unaff_r6 = pbVar2 + -1;
  return uVar1;
}


