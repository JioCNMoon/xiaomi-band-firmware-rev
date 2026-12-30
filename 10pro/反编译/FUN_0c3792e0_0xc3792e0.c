// FUN_0c3792e0 @ 0xc3792e0  (thumb)

undefined4 FUN_0c3792e0(undefined4 param_1,undefined4 param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 unaff_r8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = param_3 - 1;
  if (uVar3 < 6) {
    unaff_r8 = (undefined2)*(undefined4 *)(uVar3 * 4 + 0x2cd11798);
  }
  if (5 < uVar3) {
    unaff_r8 = 0;
  }
  iVar1 = FUN_0c11129c(param_2,param_4,0x18);
  if (iVar1 == 0x18) {
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(param_4 + 1) = 1;
    *(undefined4 *)(param_4 + 6) = 0;
    *param_4 = 0x4955;
    *(char *)((int)param_4 + 3) = (char)param_3;
    *(undefined4 *)(param_4 + 2) = 0;
    *(undefined4 *)(param_4 + 4) = 0;
    *(undefined4 *)(param_4 + 8) = 0;
    *(undefined4 *)(param_4 + 10) = 0;
    param_4[7] = unaff_r8;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(0,&uStack_30);
    *(undefined4 *)(param_4 + 2) = uStack_30;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(0,&uStack_30);
    *(undefined4 *)(param_4 + 4) = uStack_30;
    FUN_0c110524(param_2,uStack_30,0,0,0);
    FUN_0c112640(param_2,param_4,0x18);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


