// FUN_0ca40402 @ 0xca40402  (thumb)

void FUN_0ca40402(undefined4 param_1,undefined2 *param_2,int param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  uint unaff_r6;
  undefined2 unaff_r7;
  short sVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  bVar1 = *(byte *)((param_4 >> 0x15) + 0x1e);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  bVar1 = *(byte *)((uint)bVar1 * 0x4000 + 0x1e);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = (ushort)bVar1 << 2;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *param_2 = 0;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  sVar3 = (ushort)*(byte *)((unaff_r6 >> 0x1e) + 0x1e) * 4;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
  *param_2 = 0;
  *(short *)(param_3 + 4) = sVar3;
  uVar2 = (ushort)bRam0000001e;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
  param_2[0x10] = uVar2 << 2;
  *(short *)(param_3 + 4) = sVar3;
  *param_2 = 0;
  *(short *)(param_3 + 4) = sVar3;
  param_2[0x10] = (short)(param_3 >> 0x16);
  *(short *)(param_3 + 4) = sVar3;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  sRam00000104 = (ushort)bRam15a0001e << 2;
  uRam000000b1 = 0;
  sRam00000135 = (bRam2080001e >> 2) + 0xec;
  uRam00000084 = 0;
  sRam00000091 = (bRam2080001e >> 2) - 0x40;
  uRamffffffb0 = 0x5e8;
  sRam00000124 = sRam00000104;
                    /* WARNING: Could not recover jumptable at 0x0ca40604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0,0xffffff90,0x8d,(uint)bRam0110001e << 10);
  return;
}


