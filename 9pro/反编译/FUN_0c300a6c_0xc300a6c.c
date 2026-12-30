// FUN_0c300a6c @ 0xc300a6c  (thumb)

int FUN_0c300a6c(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
LAB_0c300a7a:
  do {
    do {
      if (*(ushort *)(param_1 + 0x1a) <= uVar3) {
        return 0;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + uVar3 * 8);
      iVar1 = FUN_0c069e40(iVar2);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(char *)(iVar2 + 0x19) = *(char *)(iVar2 + 0x19) + '\x01';
      if ((*(char *)(iVar2 + 0x18) == '\0') &&
         (iVar1 = FUN_0c300a6c(iVar2,param_2,param_3), iVar1 < 0)) {
        return -0x7d;
      }
      iVar1 = (*param_2)(param_1,uVar3,param_3);
      if (iVar1 == 1) {
        FUN_0c300a3c(iVar2);
        return -0x7d;
      }
      if (iVar1 == 3) {
        FUN_0c300a3c(iVar2);
        goto LAB_0c300a7a;
      }
    } while (iVar1 != 0);
    FUN_0c300a3c(iVar2);
    uVar3 = uVar3 + 1;
  } while( true );
}


