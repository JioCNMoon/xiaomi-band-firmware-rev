// FUN_0c3008b4 @ 0xc3008b4  (thumb)

int FUN_0c3008b4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2 / *(ushort *)(param_1 + 10);
  if (*(uint *)(param_1 + 0x2c) != uVar3) {
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar2 = FUN_0c300838(param_1,*(undefined4 *)(param_1 + 0x34),uVar3,1,param_4);
      if (iVar2 < 0) {
        uVar1 = (ushort)iVar2;
        goto LAB_0c3008f2;
      }
    }
    else {
      *(uint *)(param_1 + 0x34) =
           *(int *)(param_1 + 0x30) + (-(uint)*(ushort *)(param_1 + 10) & param_2);
    }
    *(uint *)(param_1 + 0x2c) = uVar3;
  }
  uVar1 = *(short *)(param_1 + 10) - 1U & (ushort)param_2;
LAB_0c3008f2:
  return (int)(short)uVar1;
}


