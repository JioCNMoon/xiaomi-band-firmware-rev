// FUN_0c337408 @ 0xc337408  (thumb)

int FUN_0c337408(undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
                undefined4 param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  int iStack_3c;
  undefined2 uStack_2e;
  undefined4 *apuStack_2c [2];
  
  while( true ) {
    piVar5 = (int *)*param_1;
    uVar6 = (**(code **)(*piVar5 + 0x14))(param_1[1]);
    if ((int)uVar6 != 0) {
      return (int)uVar6;
    }
    uVar6 = FUN_0c334b18(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3 + 0x1a + param_5,
                         param_6 + (uint)CARRY4(param_3 + 0x1a,param_5),&uStack_2e);
    iStack_3c = (int)uVar6;
    if (iStack_3c == 0) break;
    iVar2 = FUN_0c334b18(param_1,(int)((ulonglong)uVar6 >> 0x20),0x1a,0,&uStack_2e);
    if (iVar2 == 0) {
      iStack_3c = 1;
      break;
    }
    if (param_8 == 0) {
      return -0x49;
    }
    iVar2 = FUN_0c337228(*param_1,param_1[0xb],param_3 + param_5,
                         param_6 + (uint)CARRY4(param_3,param_5),0,apuStack_2c);
    param_1 = apuStack_2c[0];
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  puVar1 = (undefined4 *)FUN_0c32e5d4(piVar5 + 1,0x58);
  if (puVar1 == (undefined4 *)0x0) {
    (*(code *)((undefined4 *)*piVar5)[0xf])(*(undefined4 *)*piVar5,0x2cbf81bc);
    return -1;
  }
  *(undefined2 *)puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 2) = 0;
  puVar3 = puVar1;
  do {
    *(undefined1 *)((int)puVar3 + 3) = 0;
    if (puVar3 == puVar1 + 0x15) break;
    *(undefined1 *)(puVar3 + 1) = 0;
    *(undefined1 *)((int)puVar3 + 5) = 0;
    *(undefined1 *)((int)puVar3 + 6) = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != puVar1 + 0x16);
  *puVar1 = param_7;
  puVar1[1] = param_3;
  puVar1[2] = param_5;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0xd] = piVar5 + 1;
  puVar1[8] = param_1;
  puVar1[3] = param_6;
  *(undefined2 *)(puVar1 + 9) = uStack_2e;
  if (param_3 < 0x40000) {
    FUN_0c330228(puVar1 + 0xd,param_2,param_3);
  }
  iVar2 = FUN_0c32fd80(puVar1);
  if (iVar2 == 0) {
    if (iStack_3c == 0) {
      iVar4 = **(int **)(puVar1[8] + 4) + *(ushort *)(puVar1 + 9) + 0x1a;
      if (param_2 != 0) {
        FUN_0c32f060(param_2,iVar4,param_3);
      }
      if (((int)(uint)(param_5 == 0) <= param_6) && (param_4 != 0)) {
        FUN_0c32f060(param_4,iVar4 + param_3,param_5);
      }
    }
    else {
      iVar4 = FUN_0c336e88(puVar1,param_2,param_3,param_4,param_5,param_6,0);
      if (iVar4 != 0) {
        FUN_0c330d08(puVar1);
        return iVar4;
      }
    }
    FUN_0c32f54c(puVar1);
  }
  return iVar2;
}


