// FUN_0c469544 @ 0xc469544  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c469544(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  *param_1 = 0x2c70f5d0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar2 = FUN_0c071170(param_3 << 2);
    param_1[6] = iVar2;
    uVar1 = _FUN_0c4695ec;
    if (iVar2 == 0) {
      FUN_0c35e5e0(3,0x2c70d56d,0x2c7991a5,0x10c);
    }
    else {
      piVar5 = (int *)(param_2 + -4);
      do {
        piVar5 = piVar5 + 1;
        if ((*piVar5 == 0) || (*(int *)(*(int *)(*piVar5 + 0xc) + 0x10) == 0)) {
          FUN_0c35e5e0(3,uVar1,0x2c7991a5,0x114);
        }
        else {
          uVar3 = FUN_0c4916d8(0x20);
          FUN_0c4693c8(uVar3,*piVar5,param_4,param_5);
          *(undefined4 *)(param_1[6] + iVar4 * 4) = uVar3;
        }
        iVar4 = iVar4 + 1;
      } while (param_3 != iVar4);
      param_1[3] = param_3;
      *(undefined1 *)(param_1 + 1) = 7;
    }
  }
  return;
}


