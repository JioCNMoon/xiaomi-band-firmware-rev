// FUN_0c2211e8 @ 0xc2211e8  (thumb)

undefined4
FUN_0c2211e8(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined8 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 2;
  uVar3 = 0x300000000;
  uVar2 = FUN_0c21b9d8();
  if ((0xfffffff4 < param_4) && (iVar1 = *param_3, *param_3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,
                 param_5,uVar3,param_6,param_7,uVar4);
    return (int)uVar2;
  }
  return (int)uVar2;
}


