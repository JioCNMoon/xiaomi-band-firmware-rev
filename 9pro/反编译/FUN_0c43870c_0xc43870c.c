// FUN_0c43870c @ 0xc43870c  (thumb)

short * FUN_0c43870c(uint param_1,uint param_2,short param_3,int param_4)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)FUN_0c18b3a0(1,0x18);
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  psVar1[1] = (short)param_1 - (short)(param_1 >> 2);
  *psVar1 = (short)param_1;
  *(undefined1 *)(psVar1 + 3) = 1;
  psVar1[4] = (short)param_4;
  psVar1[5] = param_3;
  uVar2 = FUN_0c18b3a0(1,param_1 << 2);
  *(undefined4 *)(psVar1 + 6) = uVar2;
  uVar2 = FUN_0c18b3a0(1,param_4 << 2);
  *(undefined4 *)(psVar1 + 8) = uVar2;
  uVar2 = FUN_0c18b3a0(param_4,4);
  *(undefined4 *)(psVar1 + 10) = uVar2;
  return psVar1;
}


