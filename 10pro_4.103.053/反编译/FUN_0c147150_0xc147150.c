// FUN_0c147150 @ 0xc147150  (thumb)

int FUN_0c147150(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  
  if (param_1 != 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 2);
    uVar4 = uVar3 & 1;
    if ((*(ushort *)(param_1 + 2) & 1) == 0) {
      if ((int)(uVar3 << 0x1a) < 0) {
        iVar1 = FUN_0c145814();
        if (iVar1 == 1) {
          iStack_20 = *(ushort *)(param_1 + 4) - 1;
          uStack_28 = 0;
          uStack_24 = 0;
          if (3 < *(byte *)(param_1 + 1) - 7) {
            uVar4 = *(ushort *)(param_1 + 6) - 1;
          }
          *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | 1;
          pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 0x10);
          if (pcVar2 != (code *)0x0) {
            uStack_1c = uVar4;
            (*pcVar2)(param_1,&uStack_28);
          }
        }
        return iVar1;
      }
      FUN_0c175ce8(2,0x2cbdaad0,0x20f,0x2cd812cc,0x2cbdad08,uVar3);
    }
  }
  return 0;
}


