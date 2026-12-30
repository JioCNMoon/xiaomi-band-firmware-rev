// FUN_0c349c10 @ 0xc349c10  (thumb)

undefined4 FUN_0c349c10(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb6d4e0,0x1245,0);
LAB_0c349cba:
    uVar1 = 0xffffffea;
  }
  else {
    if (*param_1 == 1) {
      iVar3 = param_3[2];
      iVar2 = param_3[1];
      param_1[0x19] = *param_3;
      param_1[0x1b] = iVar3;
      param_1[0x1a] = iVar2;
      uVar4 = FUN_0c67ddfc(param_1[0x19]);
      uVar5 = FUN_0c67ddfc(param_1[0x1b]);
      uVar6 = FUN_0c67ddfc(param_1[0x1a]);
      FUN_0c130d20(6,0x2cb6d52c,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar6,uVar5);
    }
    else {
      if (*param_1 != 4) goto LAB_0c349cba;
      iVar3 = param_3[2];
      iVar2 = param_3[1];
      param_1[0x19] = *param_3;
      param_1[0x1b] = iVar3;
      param_1[0x1a] = iVar2;
      uVar4 = FUN_0c67ddfc(param_1[0x19]);
      uVar5 = FUN_0c67ddfc(param_1[0x1b]);
      uVar6 = FUN_0c67ddfc(param_1[0x1a]);
      FUN_0c130d20(6,0x2cb6d588,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar6,uVar5);
    }
    uVar1 = 0;
  }
  return uVar1;
}


