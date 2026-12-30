// FUN_0c14f0a0 @ 0xc14f0a0  (thumb)

undefined8
FUN_0c14f0a0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,byte param_5,
            undefined2 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c14dcec(param_1,param_2,param_7,param_8,0xc);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (iVar2 != 6) {
    *param_1 = *param_1 + 1;
    *(byte *)(iVar1 + 0x31) = param_5;
    iVar3 = 0x2c62996e;
    if (param_3 != 0) {
      iVar3 = param_3;
    }
    *(undefined2 *)(iVar1 + 0x32) = param_6;
    *(int **)(iVar1 + 0x28) = param_1;
    *(undefined4 *)(iVar1 + 0x2c) = param_2;
    *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) & 0xef | (param_5 - 2 < 4) << 4;
    *(char *)(iVar1 + 0x30) = (char)param_4;
    uVar5 = FUN_0c14ea5a(param_1,iVar3);
    FUN_0c14f052(param_1,(int)((ulonglong)uVar5 >> 0x20),iVar1,iVar2,(int)uVar5,param_4);
    FUN_0c14ae90(param_1,(int)uVar5);
  }
  return uVar4;
}


