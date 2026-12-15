// FUN_0c5334a0 @ 0xc5334a0  (thumb)

void FUN_0c5334a0(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  piVar3 = *(int **)(param_1 + 0xf4);
  iVar1 = (**(code **)(*piVar3 + 0x20))(piVar3);
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      while( true ) {
        uStack_28 = 0;
        iStack_24 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        iStack_30 = 0;
        uStack_2c = 0;
        (**(code **)(*piVar3 + 0x1c))(piVar3,&uStack_3c,iVar1);
        iStack_48 = iStack_30;
        if (-1 < (int)(uStack_38 << 0x1f)) {
          iStack_48 = (int)&uStack_38 + 1;
        }
        iStack_44 = iStack_24;
        if (-1 < (int)(uStack_2c << 0x1f)) {
          iStack_44 = (int)&uStack_2c + 1;
        }
        uStack_40 = 0;
        iVar2 = (*param_2)(uStack_3c,&iStack_48,param_3);
        if (iVar2 == 0) {
          if ((int)((uStack_2c & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
          }
          if (-1 < (int)(uStack_38 << 0x1f)) {
            return;
          }
          FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
          return;
        }
        if ((int)((uStack_2c & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
        }
        if ((int)(uStack_38 << 0x1f) < 0) break;
        bVar4 = iVar1 == 0;
        iVar1 = iVar1 + -1;
        if (bVar4) {
          return;
        }
      }
      FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  return;
}


