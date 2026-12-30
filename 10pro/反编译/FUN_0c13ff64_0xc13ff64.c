// FUN_0c13ff64 @ 0xc13ff64  (thumb)

void FUN_0c13ff64(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  bVar2 = FUN_0c13f6b8(param_2);
  sVar1 = *(short *)(param_1 + 0x3a);
  if ((int)(param_3 << 0x1c) < 0) {
    if ((sVar1 != 0) && (*(short *)(param_2 + 0x8c) != 0)) {
      if (*(int *)(param_2 + 0x38) != 0) {
        iVar3 = param_2 + 0x34;
        uVar4 = FUN_0c13eda4(iVar3);
        FUN_0c13ed94(iVar3,*(undefined4 *)(param_2 + 0x38));
        FUN_0c13f3cc(param_1,param_2,0x18,*(short *)(param_1 + 0x3a) + (ushort)bVar2,param_4);
        FUN_0c13ed94(iVar3,uVar4);
        return;
      }
LAB_0c13ff98:
      FUN_0c13f3cc(param_1,param_2,0x18,sVar1 + (ushort)bVar2,param_4);
      iVar3 = FUN_0c13eda4(param_2 + 0x34);
      FUN_0c13ed94(param_2 + 0x34,(uint)*(ushort *)(param_1 + 0x3a) + iVar3);
      return;
    }
  }
  else if ((sVar1 != 0) && (*(short *)(param_2 + 0x8c) != 0)) goto LAB_0c13ff98;
  if ((param_3 & 4) == 0) {
    *(ushort *)(param_1 + 0x38) = (ushort)param_3 & 4;
    return;
  }
  FUN_0c13f3cc(param_1,param_2,0x10,bVar2,param_4);
  return;
}


