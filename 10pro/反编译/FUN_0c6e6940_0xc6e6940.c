// FUN_0c6e6940 @ 0xc6e6940  (thumb)

float FUN_0c6e6940(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  float fVar5;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 *puVar2;
  
  uStack00000010 = param_7;
  uStack0000000c = param_6;
  puVar4 = (undefined4 *)(param_3 + 0xdb0);
  puVar1 = unaff_r5;
  puVar3 = puVar4;
  do {
    puVar2 = puVar1 + 1;
    *puVar3 = *puVar1;
    puVar1 = puVar2;
    puVar3 = puVar3 + 1;
  } while (puVar2 != unaff_r5 + unaff_r6);
  func_0x0c4c81d0(puVar4);
  fVar5 = (float)puVar4[(int)unaff_r6 >> 1];
  if ((unaff_r6 & 1) == 0) {
    fVar5 = ((float)(puVar4 + ((int)unaff_r6 >> 1))[-1] + fVar5) * 0.5;
  }
  return fVar5;
}


