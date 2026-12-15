// FUN_0c419c8c @ 0xc419c8c  (thumb)

void FUN_0c419c8c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_0c4402b0();
  iVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x30);
  iVar5 = param_1 + 0x80;
  iVar2 = FUN_0c453cf8(iVar5);
  iVar3 = FUN_0c453d28(iVar5);
  iVar4 = FUN_0c453d10(iVar5);
  iVar5 = FUN_0c453d40(iVar5);
  (*(code *)0x1c02ad15)
            (*(undefined4 *)(param_1 + 0xac),
             (((param_4 - iVar2) - iVar3) + iVar1 * -2) - (uint)*(ushort *)(param_1 + 0xd8),
             (((param_5 - iVar4) - iVar5) + iVar1 * -2) - (uint)*(ushort *)(param_1 + 0xc0));
  return;
}


