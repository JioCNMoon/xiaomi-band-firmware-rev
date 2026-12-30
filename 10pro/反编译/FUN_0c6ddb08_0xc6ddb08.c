// FUN_0c6ddb08 @ 0xc6ddb08  (thumb)

void FUN_0c6ddb08(int param_1,undefined4 *param_2,int *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined4 auStack_48 [4];
  undefined4 uStack_38;
  undefined4 auStack_34 [5];
  
  puVar4 = auStack_48;
  iVar5 = *(int *)(*param_3 + 0x10);
  func_0x0c4c8980(puVar4,0,0x28);
  puStack_58 = (undefined4 *)0x0;
  puStack_50 = (undefined4 *)0x0;
  iStack_54 = param_2[1];
  iStack_4c = param_3[1];
  FUN_0c6db7e0(puVar4,1,*param_4,param_4[1],1,iVar5);
  puStack_58 = (undefined4 *)*param_2;
  puStack_50 = puVar4;
  (**(code **)(param_1 + 0x14))(param_1,&puStack_58,&puStack_50);
  FUN_0c6db7e0(auStack_34,1,param_4[2],param_4[3],1,iVar5 + 0x3e0);
  iStack_54 = iStack_4c;
  puStack_58 = puVar4;
  puStack_50 = auStack_34;
  (**(code **)(param_1 + 0x2c))(param_1 + 0x18,&puStack_58,&puStack_50);
  FUN_0c6db7e0(puVar4,1,param_4[4],param_4[5],1,iVar5);
  iStack_54 = iStack_4c;
  puStack_58 = auStack_34;
  puStack_50 = puVar4;
  (**(code **)(param_1 + 0x44))(param_1 + 0x30,&puStack_58,&puStack_50);
  puVar3 = (undefined4 *)*param_3;
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != &uStack_38);
  *puVar3 = *puVar4;
  return;
}


