//  @ 0xc08c034  (thumb)

int FUN_0c08c034(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                ,int param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  int iStack_38;
  undefined2 uStack_2e;
  undefined4 auStack_2c [2];
  
  piVar4 = (int *)*param_1;
  iVar1 = (**(code **)(*piVar4 + 0x14))(param_1[1]);
  if (iVar1 == 0) {
    iStack_38 = func_0x0c08b3b2(param_1,&uStack_2e,param_3 + 0x1a + param_5,
                                param_6 + (uint)CARRY4(param_3 + 0x1a,param_5),&uStack_2e);
    if (iStack_38 != 0) {
      uVar5 = func_0x0c08b3b2(param_1,&uStack_2e,0x1a,0,&uStack_2e);
      if ((int)uVar5 != 0) {
        if (param_8 == 0) {
          return -0x49;
        }
        iVar1 = FUN_0c08bf0c(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3 + param_5,
                             param_6 + (uint)CARRY4(param_3,param_5),0,auStack_2c);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0c08c034(auStack_2c[0],param_2,param_3,param_4,param_5,param_6,param_7,1);
        return iVar1;
      }
      iStack_38 = 1;
    }
    puVar2 = (undefined4 *)algo_ack(piVar4,param_1);
    if (puVar2 == (undefined4 *)0x0) {
      (*(code *)((undefined4 *)*piVar4)[0x10])(*(undefined4 *)*piVar4,0x2c623349);
      iVar1 = -1;
    }
    else {
      *(undefined2 *)(puVar2 + 9) = uStack_2e;
      puVar2[1] = param_3;
      puVar2[2] = param_5;
      puVar2[3] = param_6;
      *puVar2 = param_7;
      if (param_3 < 0x40000) {
        func_0x0c08b180(puVar2 + 0xd,param_2,param_3);
      }
      iVar1 = FUN_0c08bde4(puVar2);
      if (iVar1 == 0) {
        if (iStack_38 == 0) {
          iVar3 = **(int **)(puVar2[8] + 4) + *(ushort *)(puVar2 + 9) + 0x1a;
          func_0x0c08a8f8(param_2,iVar3,param_3);
          if ((int)(uint)(param_5 == 0) <= param_6) {
            func_0x0c08a8f8(param_4,iVar3 + param_3,param_5);
          }
        }
        else {
          iVar3 = FUN_0c08b9dc(puVar2,param_2,param_3,param_4,param_5,param_6,0);
          if (iVar3 != 0) {
            func_0x0c089dac(puVar2);
            return iVar3;
          }
        }
        func_0x0c4775dc(puVar2);
      }
    }
  }
  return iVar1;
}


