// FUN_0c17a768 @ 0xc17a768  (thumb)

undefined4
FUN_0c17a768(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  sbyte sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  sVar1 = *(sbyte *)(*(ushort *)(param_3 + 6) + 0x2c66107f);
  uVar6 = FUN_0c14da68(param_1,0x18);
  piVar2 = (int *)uVar6;
  if (piVar2 == (int *)0x0) {
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),param_5,param_6);
    uVar3 = 0xffffffff;
  }
  else {
    iVar5 = *(int *)(param_5 + 0x28);
    piVar2[2] = param_3;
    piVar2[3] = param_5;
    piVar2[4] = param_7;
    piVar2[5] = param_9 << sVar1;
    iVar4 = *(int *)(iVar5 + 0xc);
    *(int **)(iVar4 + 4) = piVar2;
    *piVar2 = iVar4;
    piVar2[1] = iVar5 + 0xc;
    *(int **)(iVar5 + 0xc) = piVar2;
    *(int **)(param_3 + 0x28) = piVar2;
    *(int *)(param_3 + 0x30) = param_9;
    uVar3 = 0;
    *(int *)(param_3 + 0x2c) = *(int *)(iVar5 + 8) + param_7;
  }
  return uVar3;
}


