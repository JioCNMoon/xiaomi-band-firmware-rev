// FUN_0c60dd2c @ 0xc60dd2c  (thumb)

void FUN_0c60dd2c(uint *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint auStack_40 [2];
  undefined1 uStack_38;
  uint uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_1c;
  
  uVar3 = *param_1;
  iVar4 = (uint)(byte)param_1[0xd] + param_2;
  if ((int)(uint)*(byte *)(uVar3 + 8) < iVar4) {
    if (0xfe < iVar4) {
      uVar6 = FUN_0c61865c(param_1[2],0x2cc04c48);
      uVar1 = (undefined4)uVar6;
      uStack_1c = 0xf8417300;
      uVar5 = (int)((ulonglong)uVar6 >> 0x20) << 7;
      uVar2 = iVar4 + (uint)(0xffff0000 < uVar3);
      if (uVar2 == 0 && (0x1ffff < uVar3 + 0xffff) <= uVar2) {
        FUN_0c60d9bc(uVar1,uVar5 | (uVar3 + 0xffff) * 0x8000 | 1);
        return;
      }
      uStack_28 = 3;
      uStack_38 = 2;
      auStack_40[0] = uVar3;
      uStack_30 = uVar3;
      iStack_2c = iVar4;
      iVar4 = FUN_0c60d078(uVar1,auStack_40,&uStack_30);
      if (iVar4 < 0x20000) {
        FUN_0c60d9bc(uVar1,uVar5 | iVar4 << 0xf | 3);
        return;
      }
      FUN_0c60d9bc(uVar1,uVar5 | 4);
      FUN_0c60d9bc(uVar1,iVar4 << 7 | 0x52);
      return;
    }
    *(char *)(uVar3 + 8) = (char)iVar4;
    iVar4 = (uint)(byte)param_1[0xd] + param_2;
  }
  *(char *)(param_1 + 0xd) = (char)iVar4;
  return;
}


