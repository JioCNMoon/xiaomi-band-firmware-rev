// show_incoming @ 0xc12d35c  (thumb)

undefined4 *
show_incoming(uint param_1,int param_2,int param_3,undefined4 param_4,int param_5,
             undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_5 == 0) {
    *param_6 = 0;
    param_6[1] = 0;
    goto LAB_0c12d3b2;
  }
  puVar3 = (undefined4 *)func_0x0c475918();
  uVar2 = uRam2c656694;
  uVar1 = uRam2c656690;
  uVar6 = uRam2c65668c;
  uVar4 = puVar3[4];
  iVar5 = puVar3[5];
  if (iVar5 == param_2 && uVar4 == param_1) {
    if (puVar3[6] == param_3) {
      param_6[4] = uRam2c656688;
      param_6[5] = uVar6;
      param_6[6] = uVar1;
      param_6[7] = uVar2;
      param_6[2] = puVar3;
      iVar5 = puVar3[3];
      param_6[3] = iVar5;
      *(undefined4 **)(iVar5 + 8) = param_6;
      puVar3[3] = param_6;
      return puVar3;
    }
    if ((int)puVar3[6] <= param_3) {
LAB_0c12d3d8:
      uVar6 = puVar3[1];
      *param_6 = puVar3;
      param_6[1] = uVar6;
      puVar3[1] = 0;
      goto LAB_0c12d3b2;
    }
  }
  else if ((int)((param_2 - iVar5) - (uint)(param_1 < uVar4)) < 0 ==
           (SBORROW4(param_2,iVar5) != SBORROW4(param_2 - iVar5,(uint)(param_1 < uVar4))))
  goto LAB_0c12d3d8;
  *param_6 = *puVar3;
  param_6[1] = puVar3;
  *puVar3 = 0;
LAB_0c12d3b2:
  param_6[4] = param_1;
  param_6[5] = param_2;
  param_6[6] = param_3;
  param_6[7] = param_4;
  param_6[2] = param_6;
  param_6[3] = param_6;
  return param_6;
}


