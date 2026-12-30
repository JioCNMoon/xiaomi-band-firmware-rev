// FUN_0c0dec58 @ 0xc0dec58  (thumb)

void FUN_0c0dec58(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,int param_9,float *param_10,
                 undefined4 param_11,int *param_12)

{
  int iVar1;
  int *unaff_r6;
  int unaff_r7;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float fVar5;
  float in_s15;
  
  while( true ) {
    fVar2 = param_4 + param_5;
    fVar3 = in_s14 + (in_s13 - param_3);
    fVar5 = (-(param_8 * in_s14) + fVar3 * in_s8) - fVar2;
    fVar4 = -fVar5 + (param_5 - param_4) * in_s9;
    unaff_r6 = unaff_r6 + 1;
    iVar1 = *unaff_r6 + *(int *)(unaff_r7 + 0x130);
    fVar3 = (-(param_7 * (in_s13 - param_3)) + fVar3 * in_s8) - fVar4;
    *(undefined1 *)(*unaff_r6 + *(int *)(unaff_r7 + 0x130)) =
         *(undefined1 *)(param_9 + ((int)(in_s11 + fVar2) & 0x3ffU));
    *(undefined1 *)(iVar1 + 7) = *(undefined1 *)(param_9 + ((int)(in_s11 - fVar2) & 0x3ffU));
    *(undefined1 *)(iVar1 + 1) = *(undefined1 *)(param_9 + ((int)(in_s12 + fVar5) & 0x3ffU));
    *(undefined1 *)(iVar1 + 6) = *(undefined1 *)(param_9 + ((int)(in_s12 - fVar5) & 0x3ffU));
    *(undefined1 *)(iVar1 + 2) = *(undefined1 *)(param_9 + ((int)(in_s15 + fVar4) & 0x3ffU));
    *(undefined1 *)(iVar1 + 5) = *(undefined1 *)(param_9 + ((int)(in_s15 - fVar4) & 0x3ffU));
    *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(param_9 + ((int)(in_s10 + fVar3) & 0x3ffU));
    *(undefined1 *)(iVar1 + 4) = *(undefined1 *)(param_9 + ((int)(in_s10 - fVar3) & 0x3ffU));
    if (param_12 == unaff_r6) break;
    fVar4 = param_10[8] + param_6;
    fVar5 = param_10[0xc] + fVar4;
    fVar4 = fVar4 - param_10[0xc];
    fVar3 = param_10[10] + param_10[0xe];
    fVar2 = -fVar3 + (param_10[10] - param_10[0xe]) * in_s9;
    in_s11 = fVar5 + fVar3;
    in_s10 = fVar5 - fVar3;
    in_s12 = fVar4 + fVar2;
    in_s15 = fVar4 - fVar2;
    param_3 = param_10[0xf];
    param_4 = param_10[0xd] + param_10[0xb];
    in_s14 = param_10[0xd] - param_10[0xb];
    in_s13 = param_10[9];
    param_5 = in_s13 + param_3;
    param_10 = param_10 + 8;
  }
  return;
}


