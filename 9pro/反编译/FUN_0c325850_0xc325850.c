// FUN_0c325850 @ 0xc325850  (thumb)

int FUN_0c325850(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = iRam200d5320;
  do {
    if (iVar3 == 0) {
      return 0;
    }
    uVar2 = (uint)*(byte *)(iVar3 + 4);
    if ((-1 < (int)(uVar2 << 0x1f)) && ((param_2 == 0 || (*(int *)(iVar3 + 8) << 0x1f < 0)))) {
      if (uVar2 < 3) {
        iVar1 = FUN_0c06674e(param_1,*(undefined4 *)(iVar3 + 0xc),6,uVar2,param_4);
        if (iVar1 == 0) {
          return iVar3;
        }
      }
      else {
        iVar1 = FUN_0c32cde4(param_1,*(undefined4 *)(iVar3 + 0xc));
        if (iVar1 != 0) {
          return iVar3;
        }
      }
    }
    iVar3 = *(int *)(iVar3 + -8);
  } while( true );
}


