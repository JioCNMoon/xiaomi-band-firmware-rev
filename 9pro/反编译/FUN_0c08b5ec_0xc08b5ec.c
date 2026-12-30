// FUN_0c08b5ec @ 0xc08b5ec  (thumb)

int FUN_0c08b5ec(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1[0x14]);
  if ((iVar1 == 0) &&
     (uVar3 = (**(code **)(*param_1 + 0x14))(param_2), iVar1 = (int)uVar3, iVar1 == 0)) {
    FUN_0c08b390(*param_2,(int)((ulonglong)uVar3 >> 0x20),param_1[0x22],param_1[0x23],param_4);
    iVar2 = param_2[3];
    param_1[0x22] = param_2[2];
    param_1[0x23] = iVar2;
    FUN_0c08b390(*(int *)param_1[0x14] + 8);
  }
  return iVar1;
}


