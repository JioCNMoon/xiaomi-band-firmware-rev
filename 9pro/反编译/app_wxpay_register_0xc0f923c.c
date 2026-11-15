// app_wxpay_register @ 0xc0f923c  (thumb)

void app_wxpay_register(uint *param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  uint unaff_r5;
  
  *param_3 = param_4 + -1;
  puVar2 = param_1;
  if (param_4 == 0) goto LAB_0c0f928c;
  pbVar3 = *(byte **)(param_1[0xe] + 4);
  *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
  uVar1 = (uint)*pbVar3;
  while( true ) {
    *param_1 = uVar1;
    if (((uVar1 == 10) || (uVar1 == 0xd)) && (uVar1 != unaff_r5)) {
      iVar4 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        uVar1 = func_0x0c10aa68(param_1[0xe]);
      }
      else {
        pbVar3 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
        uVar1 = (uint)*pbVar3;
      }
      *param_1 = uVar1;
    }
    uVar1 = param_1[1];
    param_1[1] = uVar1 + 1;
    if (uVar1 + 1 != 0x7fffffff) break;
    puVar2 = (uint *)FUN_0c0f9154(param_1,0x2c64a992,0);
LAB_0c0f928c:
    uVar1 = func_0x0c10aa68(puVar2[0xe]);
  }
  return;
}


