// FUN_0c1c10e8 @ 0xc1c10e8  (thumb)

int FUN_0c1c10e8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_0ca46f2c(param_3,0x2ccd8730,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0ca47358(iVar1,0,2);
    if ((-1 < iVar2) && (iVar2 = FUN_0ca473f0(iVar1), -1 < iVar2)) {
      if (iVar2 == 0x7fffffff) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        *puVar5 = 0x15;
      }
      else {
        iVar3 = FUN_0ca47358(iVar1,0);
        if (-1 < iVar3) {
          if (param_1 == 0) {
            iVar3 = FUN_0ca57fd4(iVar2 + 1);
          }
          else {
            iVar3 = FUN_0c23011c(param_1);
          }
          if (iVar3 != 0) {
            iVar4 = FUN_0ca47178(iVar3,1,iVar2,iVar1);
            if (iVar4 == iVar2) {
              *(undefined1 *)(iVar3 + iVar2) = 0;
              FUN_0ca47014(iVar1);
              *param_2 = iVar2;
              return iVar3;
            }
            puVar5 = (undefined4 *)FUN_0ca40254();
            *puVar5 = 5;
            if (param_1 == 0) {
              FUN_0ca57f88(iVar3);
            }
            else {
              FUN_0c2147a8(param_1,iVar3);
            }
          }
        }
      }
    }
    FUN_0ca47014(iVar1);
  }
  return 0;
}


