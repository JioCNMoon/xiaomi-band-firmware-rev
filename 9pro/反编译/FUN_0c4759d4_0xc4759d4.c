// FUN_0c4759d4 @ 0xc4759d4  (thumb)

undefined4 * FUN_0c4759d4(uint param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  if (param_4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c475918(0,0,0);
    uVar3 = puVar1[4];
    iVar5 = puVar1[5];
    param_4 = puVar1;
    if (((int)((param_2 - iVar5) - (uint)(param_1 < uVar3)) < 0 ==
         (SBORROW4(param_2,iVar5) != SBORROW4(param_2 - iVar5,(uint)(param_1 < uVar3)))) &&
       ((iVar5 != param_2 || uVar3 != param_1 || ((int)puVar1[6] <= param_3)))) {
      puVar7 = (undefined4 *)puVar1[2];
      if (puVar1 == puVar7) {
        param_4 = (undefined4 *)puVar1[1];
      }
      else {
        uVar2 = puVar1[5];
        uVar4 = puVar1[6];
        uVar6 = puVar1[7];
        puVar7[4] = puVar1[4];
        puVar7[5] = uVar2;
        puVar7[6] = uVar4;
        puVar7[7] = uVar6;
        puVar7[1] = puVar1[1];
        *puVar7 = *puVar1;
        iVar5 = puVar1[3];
        puVar7[3] = iVar5;
        *(undefined4 **)(iVar5 + 8) = puVar7;
        param_4 = puVar7;
        puVar7 = puVar1;
      }
      goto LAB_0c475a32;
    }
  }
  puVar7 = (undefined4 *)0x0;
LAB_0c475a32:
  *param_5 = (int)puVar7;
  return param_4;
}


