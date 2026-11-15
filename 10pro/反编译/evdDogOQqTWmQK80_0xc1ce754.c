// evdDogOQqTWmQK80 @ 0xc1ce754  (FUN_0c3a2658)

ulonglong evdDogOQqTWmQK80(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_50 [68];
  
  if (((param_4 == -1) && (param_5 + 0x1fU == (uint)*(ushort *)(param_3 + 6))) &&
     (*(int *)(param_3 + 0x20) != 0)) {
    uVar1 = *(uint *)(*(int *)(param_3 + 0x20) + 0xc);
    if ((int)uVar1 < 0) {
      uVar6 = func_0x0c67ddb8();
      uVar1 = (uint)((ulonglong)uVar6 >> 0x20);
      iVar2 = (int)uVar6;
      uVar4 = uVar1 & 0x7fffffff;
      if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar2 == 0)) {
        iVar5 = uVar1 + 0x8007fff4;
      }
      else {
        iVar2 = 0;
        iVar5 = -0xc;
      }
      return CONCAT44(iVar5,iVar2);
    }
    return (ulonglong)uVar1;
  }
  uVar3 = func_0x0c1b4970(*(int *)(param_1 + 0x10),auStack_50,
                          *(undefined4 *)
                           (*(int *)(*(int *)(param_1 + 0x10) + 0x44) + (param_5 + 0x1fU) * 0x18 + 4
                           ));
  FUN_0c1ca20c(param_1,0x2cb3b074,uVar3);
  return 0x600000000;
}


