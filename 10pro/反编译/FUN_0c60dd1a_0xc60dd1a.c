// FUN_0c60dd1a @ 0xc60dd1a  (thumb)

void FUN_0c60dd1a(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint auStack_48 [2];
  undefined1 uStack_40;
  uint uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined4 uStack_24;
  
  uVar6 = FUN_0c61865c(*(undefined4 *)(param_1 + 8),0x2cc04c48);
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  puVar1 = (uint *)uVar6;
  auStack_48[0] = *puVar1;
  iStack_34 = (uint)(byte)puVar1[0xd] + iVar3;
  if ((int)(uint)*(byte *)(auStack_48[0] + 8) < iStack_34) {
    if (0xfe < iStack_34) {
      uVar6 = FUN_0c61865c(puVar1[2],0x2cc04c48);
      uVar2 = (undefined4)uVar6;
      uStack_24 = 0xf8417300;
      uVar5 = (int)((ulonglong)uVar6 >> 0x20) << 7;
      uVar4 = iStack_34 + (uint)(0xffff0000 < auStack_48[0]);
      if (uVar4 == 0 && (0x1ffff < auStack_48[0] + 0xffff) <= uVar4) {
        FUN_0c60d9bc(uVar2,uVar5 | (auStack_48[0] + 0xffff) * 0x8000 | 1);
        return;
      }
      uStack_30 = 3;
      uStack_40 = 2;
      uStack_38 = auStack_48[0];
      iVar3 = FUN_0c60d078(uVar2,auStack_48,&uStack_38);
      if (iVar3 < 0x20000) {
        FUN_0c60d9bc(uVar2,uVar5 | iVar3 << 0xf | 3);
        return;
      }
      FUN_0c60d9bc(uVar2,uVar5 | 4);
      FUN_0c60d9bc(uVar2,iVar3 << 7 | 0x52);
      return;
    }
    *(char *)(auStack_48[0] + 8) = (char)iStack_34;
    iStack_34 = (uint)(byte)puVar1[0xd] + iVar3;
  }
  *(char *)(puVar1 + 0xd) = (char)iStack_34;
  return;
}


