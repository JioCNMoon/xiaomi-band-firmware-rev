// FUN_0c9e420c @ 0xc9e420c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9e420c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_r12;
  
  iVar3 = *param_1;
  piVar2 = (int *)(iVar3 + 0x10);
  iVar6 = *piVar2;
  uVar4 = *(uint *)(iVar3 + 0x14);
  do {
    if ((uVar4 & 4) != 0) {
      FUN_0ca3dfe4(0x2ccdfc00,0x274,0,iVar6,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (0 < iVar6) {
      iVar5 = *piVar2;
      if (iVar5 == iVar6) {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
        in_r12 = 1;
        if (bVar1) {
          in_r12 = 0;
          *piVar2 = iVar6 + -1;
        }
      }
      if (iVar5 == iVar6 && in_r12 == 0) {
        return;
      }
    }
    iVar6 = FUN_0ca67ca8(piVar2);
    if (iVar6 != -4) {
      return;
    }
    iVar6 = *piVar2;
    uVar4 = *(uint *)(iVar3 + 0x14);
  } while( true );
}


