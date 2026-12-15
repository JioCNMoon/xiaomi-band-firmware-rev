// FUN_0ca42b98 @ 0xca42b98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca42b98(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_r12;
  
  iVar4 = *param_1;
  uVar2 = param_1[1];
  do {
    if ((uVar2 & 4) != 0) {
      FUN_0ca3dfe4(0x2ccdfc00,0x274,0,iVar4,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (0 < iVar4) {
      iVar3 = *param_1;
      if (iVar3 == iVar4) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        in_r12 = 1;
        if (bVar1) {
          in_r12 = 0;
          *param_1 = iVar4 + -1;
        }
      }
      if (iVar3 == iVar4 && in_r12 == 0) {
        return;
      }
    }
    iVar4 = FUN_0ca67ca8(param_1);
    if (iVar4 != -4) {
      return;
    }
    iVar4 = *param_1;
    uVar2 = param_1[1];
  } while( true );
}


