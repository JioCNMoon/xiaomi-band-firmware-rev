// FUN_0c21a6a0 @ 0xc21a6a0  (thumb)

undefined4 FUN_0c21a6a0(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = FUN_0c21a550();
  if ((0xfffffff4 < param_4) && (iVar1 = *param_3, *param_3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,
                 uVar3);
    return (int)uVar2;
  }
  return (int)uVar2;
}


