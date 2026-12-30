// FUN_0c261068 @ 0xc261068  (thumb)

undefined4 *
FUN_0c261068(uint param_1,int param_2,int param_3,undefined4 param_4,int param_5,int *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (param_5 == 0) {
    puVar7 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c260ef0(uRam2ccf65c0,uRam2ccf65c4,uRam2ccf65c8,uRam2ccf65cc,param_5)
    ;
    uVar3 = puVar1[4];
    iVar5 = puVar1[5];
    if (((int)((param_2 - iVar5) - (uint)(param_1 < uVar3)) < 0 ==
         (SBORROW4(param_2,iVar5) != SBORROW4(param_2 - iVar5,(uint)(param_1 < uVar3)))) &&
       ((iVar5 != param_2 || uVar3 != param_1 || ((int)puVar1[6] <= param_3)))) {
      puVar8 = (undefined4 *)puVar1[2];
      if (puVar1 == puVar8) {
        puVar7 = (undefined4 *)puVar1[1];
      }
      else {
        uVar2 = puVar1[5];
        uVar4 = puVar1[6];
        uVar6 = puVar1[7];
        puVar8[4] = puVar1[4];
        puVar8[5] = uVar2;
        puVar8[6] = uVar4;
        puVar8[7] = uVar6;
        puVar8[1] = puVar1[1];
        *puVar8 = *puVar1;
        iVar5 = puVar1[3];
        puVar8[3] = iVar5;
        *(undefined4 **)(iVar5 + 8) = puVar8;
        puVar7 = puVar8;
        puVar8 = puVar1;
      }
    }
    else {
      puVar8 = (undefined4 *)0x0;
      puVar7 = puVar1;
    }
  }
  *param_6 = (int)puVar8;
  return puVar7;
}


