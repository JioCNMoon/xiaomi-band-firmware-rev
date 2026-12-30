// FUN_0c2f03a4 @ 0xc2f03a4  (thumb)

int FUN_0c2f03a4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  iVar3 = param_4;
  if (((param_1 != 0) && (iVar3 = *(int *)(param_1 + 4), iVar3 != 0)) && (param_4 != 0))
  goto LAB_0c2f03c4;
  uVar1 = 0x79;
  while( true ) {
    param_3 = 0;
    uVar4 = FUN_0c064b8a(0x2c6edd5a,uVar1);
LAB_0c2f03c4:
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x1d) << 0x1b)) break;
    iVar3 = *(int *)((int)uVar4 + 8);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x20) == 0) {
        iVar3 = -0x5f;
      }
      else {
        FUN_0c46a920();
        iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x20))
                          (param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,param_5);
        if (-1 < iVar3) {
          bVar2 = *(byte *)(*(int *)(param_4 + 4) + 0x1d) & 0x7f;
          if (param_5 == 0) {
            bVar2 = bVar2 | 0x40;
          }
          else {
            bVar2 = bVar2 | 0x48;
          }
          *(byte *)(*(int *)(param_4 + 4) + 0x1d) = bVar2;
        }
        FUN_0c2f76e4();
      }
      return iVar3;
    }
    uVar1 = 0x8e;
    iVar3 = 0;
  }
  return -0x16;
}


