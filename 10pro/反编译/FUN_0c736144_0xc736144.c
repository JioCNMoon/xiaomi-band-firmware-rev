// FUN_0c736144 @ 0xc736144  (thumb)

int FUN_0c736144(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  byte bStack_19;
  
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  bStack_19 = (byte)param_3 & 3;
  uStack_1a = param_2;
  iVar1 = FUN_0c735d74(&uStack_20);
  if (iVar1 == 0) {
    iVar2 = *piRam2013bdb4;
    iVar1 = FUN_0c72ac14(0x6c);
    FUN_0c72ac60(iVar2 + 8,iVar1);
    *(undefined4 *)(iVar1 + 0x48) = 0x280018;
    *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) | 0x200;
    *(undefined1 *)(iVar1 + 0x4f) = 2;
  }
  FUN_0c735fb0(iVar1,&uStack_20,param_3);
  return iVar1;
}


