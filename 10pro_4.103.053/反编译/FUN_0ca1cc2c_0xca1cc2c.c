// FUN_0ca1cc2c @ 0xca1cc2c  (thumb)

uint FUN_0ca1cc2c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  uint uStack_48;
  int iStack_44;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_28;
  ushort uStack_1e;
  
  if ((param_1 != 0) && (unaff_r4 = param_2, param_2 != 0)) {
    iVar1 = FUN_0ca29fc0(param_1,auStack_58);
    if (-1 < iVar1) {
      if (*(char *)(param_2 + 0x20) == '\0') {
        FUN_0ca1ca80(param_2,0x2ccf9000);
        FUN_0ca1ca80(param_2,0x2ccf9014);
        *(undefined1 *)(param_2 + 0x20) = 1;
      }
      iStack_70 = uStack_48 - uStack_38;
      uStack_68 = uStack_38;
      iStack_64 = iStack_34;
      iStack_6c = (iStack_44 - iStack_34) - (uint)(uStack_48 < uStack_38);
      uStack_78 = uStack_48;
      iStack_74 = iStack_44;
      iStack_60 = param_1;
      FUN_0ca1ca80(param_2,0x2ccf904c,uStack_50);
      return (uint)(*(uint *)(param_2 + 0xc) <= *(uint *)(param_2 + 0x14));
    }
    return 0;
  }
  uVar3 = 0;
  uVar5 = 0xca1ccb3;
  uVar6 = FUN_0ca3dfe4(0x2ccf8f78,0xed);
  uStack_78 = (uint)uVar6;
  uVar2 = (uint)uStack_1e;
  iVar1 = *(int *)(uVar2 + 0x14);
  iStack_84 = unaff_r4;
  puStack_80 = auStack_58;
  uStack_7c = uVar5;
  uStack_28 = uStack_78;
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf8f78,0x1de,0);
    uVar6 = CONCAT44(uStack_ac,uStack_78);
  }
  else {
    uStack_98 = *(undefined8 *)(uVar2 + 8);
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_a8 = 0x40;
    uStack_9c = 0;
    iStack_b0 = iVar1 + 5;
    uStack_a4 = uVar3;
    uStack_a0 = uVar3;
    if (*(byte *)(iVar1 + 4) < 3) {
      uStack_ac = (int)((ulonglong)uVar6 >> 0x20);
      FUN_0ca1ca60(*(undefined4 *)((uint)*(byte *)(iVar1 + 4) * 4 + 0x2ce26950),&iStack_b0,1);
      if ((int)uStack_9c < 1) {
        return uStack_9c;
      }
      uVar4 = *(uint *)(uVar2 + 8);
      *(uint *)(uVar2 + 8) = uVar4 + uStack_9c;
      *(uint *)(uVar2 + 0xc) = *(int *)(uVar2 + 0xc) + (uint)CARRY4(uVar4,uStack_9c);
      return uStack_9c;
    }
  }
  uStack_ac = (undefined4)((ulonglong)uVar6 >> 0x20);
  uStack_78 = (uint)uVar6;
  FUN_0ca3dfe4(0x2ccf8f78,0x200,0x2cbbc434);
  return 0xffffffea;
}


