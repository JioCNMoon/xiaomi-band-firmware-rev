// FUN_0c603cf0 @ 0xc603cf0  (thumb)

undefined8 FUN_0c603cf0(int *param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = *param_2;
  uVar5 = *param_3;
  *param_1 = uVar3 - uVar5;
  uVar4 = param_2[1];
  uVar6 = param_3[1];
  bVar1 = uVar4 - uVar6 < (uint)(uVar5 <= uVar3);
  param_1[1] = (uVar4 - uVar6) - (uint)(uVar5 > uVar3);
  uVar3 = param_2[2];
  uVar5 = param_3[2];
  bVar2 = uVar3 - uVar5 < (uint)(uVar6 < uVar4 || bVar1);
  param_1[2] = (uVar3 - uVar5) - (uint)(uVar6 >= uVar4 && !bVar1);
  uVar4 = param_2[3];
  uVar6 = param_3[3];
  bVar1 = uVar4 - uVar6 < (uint)(uVar5 < uVar3 || bVar2);
  param_1[3] = (uVar4 - uVar6) - (uint)(uVar5 >= uVar3 && !bVar2);
  uVar3 = param_2[4];
  uVar5 = param_3[4];
  bVar2 = uVar3 - uVar5 < (uint)(uVar6 < uVar4 || bVar1);
  param_1[4] = (uVar3 - uVar5) - (uint)(uVar6 >= uVar4 && !bVar1);
  uVar4 = param_2[5];
  uVar6 = param_3[5];
  bVar1 = uVar4 - uVar6 < (uint)(uVar5 < uVar3 || bVar2);
  param_1[5] = (uVar4 - uVar6) - (uint)(uVar5 >= uVar3 && !bVar2);
  uVar3 = param_2[6];
  uVar5 = param_3[6];
  bVar2 = uVar3 - uVar5 < (uint)(uVar6 < uVar4 || bVar1);
  param_1[6] = (uVar3 - uVar5) - (uint)(uVar6 >= uVar4 && !bVar1);
  uVar4 = param_2[7];
  uVar6 = param_3[7];
  param_1[7] = (uVar4 - uVar6) - (uint)(uVar5 >= uVar3 && !bVar2);
  return CONCAT44(param_2 + 8,
                  (uint)(uVar4 <= uVar6 && (uint)(uVar5 < uVar3 || bVar2) <= uVar4 - uVar6));
}


