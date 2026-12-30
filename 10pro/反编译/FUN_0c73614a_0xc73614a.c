// FUN_0c73614a @ 0xc73614a  (thumb)

int FUN_0c73614a(undefined4 *param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack00000000;
  undefined2 uStack00000004;
  undefined1 uStack00000006;
  byte bStack00000007;
  
  uStack00000000 = *param_1;
  uStack00000004 = *(undefined2 *)(param_4 + 4);
  bStack00000007 = (byte)param_3 & 3;
  uStack00000006 = param_2;
  iVar1 = FUN_0c735d74(&stack0x00000000);
  if (iVar1 == 0) {
    iVar2 = *piRam2013bdb4;
    iVar1 = FUN_0c72ac14(0x6c);
    FUN_0c72ac60(iVar2 + 8,iVar1);
    *(undefined4 *)(iVar1 + 0x48) = 0x280018;
    *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) | 0x200;
    *(undefined1 *)(iVar1 + 0x4f) = 2;
  }
  FUN_0c735fb0(iVar1,&stack0x00000000,param_3);
  return iVar1;
}


