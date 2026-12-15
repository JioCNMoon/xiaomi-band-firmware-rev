// FUN_0c4c0550 @ 0xc4c0550  (thumb)

bool FUN_0c4c0550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c4c0fec(param_3,param_4);
  if ((int)uVar3 == 0) {
    return false;
  }
  uVar3 = FUN_0c4c1758(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = FUN_0c4c1968(param_1,uVar2,(int)uVar3,uVar2);
  uVar4 = func_0x0c597140(uVar1,0x2cc1cb60);
  FUN_0c4c1044(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,uVar2);
  FUN_0c4c19e0(param_1,uVar1);
  return (int)uVar4 == 0;
}


