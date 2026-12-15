// FUN_0c926130 @ 0xc926130  (thumb)

undefined8 FUN_0c926130(int *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  uVar1 = *param_2;
  uVar3 = *param_3;
  *param_1 = uVar1 + uVar3;
  uVar2 = param_2[1];
  uVar4 = param_3[1];
  bVar5 = CARRY4(uVar2,uVar4) || CARRY4(uVar2 + uVar4,(uint)CARRY4(uVar1,uVar3));
  param_1[1] = uVar2 + uVar4 + (uint)CARRY4(uVar1,uVar3);
  uVar1 = param_2[2];
  uVar2 = param_3[2];
  bVar6 = CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)bVar5);
  param_1[2] = uVar1 + uVar2 + (uint)bVar5;
  uVar1 = param_2[3];
  uVar2 = param_3[3];
  bVar5 = CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)bVar6);
  param_1[3] = uVar1 + uVar2 + (uint)bVar6;
  uVar1 = param_2[4];
  uVar2 = param_3[4];
  bVar6 = CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)bVar5);
  param_1[4] = uVar1 + uVar2 + (uint)bVar5;
  uVar1 = param_2[5];
  uVar2 = param_3[5];
  bVar5 = CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)bVar6);
  param_1[5] = uVar1 + uVar2 + (uint)bVar6;
  uVar1 = param_2[6];
  uVar2 = param_3[6];
  bVar6 = CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)bVar5);
  param_1[6] = uVar1 + uVar2 + (uint)bVar5;
  uVar1 = param_2[7];
  uVar2 = param_3[7];
  param_1[7] = uVar1 + uVar2 + (uint)bVar6;
  return CONCAT44(param_2 + 8,(uint)(CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)bVar6)));
}


