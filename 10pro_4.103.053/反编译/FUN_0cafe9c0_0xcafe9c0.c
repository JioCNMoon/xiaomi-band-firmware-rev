// FUN_0cafe9c0 @ 0xcafe9c0  (thumb)

undefined4
FUN_0cafe9c0(undefined4 param_1,undefined1 *param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == (undefined1 *)0x0) {
    uVar1 = 1;
  }
  else if (*(short *)(param_2 + 10) == 0) {
    uVar1 = 0x21;
  }
  else {
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
    if (param_3 < 0x1e) {
      iVar2 = *(int *)(param_2 + 0x14) + (uint)(byte)param_2[7];
    }
    else {
      iVar2 = *(int *)(param_2 + 0x14) + param_3;
    }
    *(int *)(param_2 + 0x14) = iVar2;
    FUN_0cafedc0(*(undefined4 *)(param_2 + 0x18),param_3,param_2[1]);
    FUN_0cafe294(param_1,param_2,param_3,param_4,param_5,param_6);
    FUN_0cafce0c(param_2,param_3);
    FUN_0cafdbe0(*(undefined4 *)(param_2 + 0x20),param_3,param_2[1],*param_2);
    uVar3 = *(uint *)(param_2 + 0x10);
    if (0x1517f < uVar3) {
      *(undefined4 *)(param_2 + 0x10) = 0x1f;
      *(uint *)(param_2 + 0x14) = (*(uint *)(param_2 + 0x14) / uVar3) * 0x1f;
    }
    uVar1 = 0;
  }
  return uVar1;
}


