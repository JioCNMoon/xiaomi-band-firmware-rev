// FUN_0c2d9ef0 @ 0xc2d9ef0  (thumb)

int FUN_0c2d9ef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = (code *)((undefined4 *)*param_1)[2];
  iVar1 = (*pcVar2)(*(undefined4 *)*param_1,pcVar2,1,0,param_1 + 0x14);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2d8ca8(param_1,param_2,param_3,param_4,param_5,param_6,0);
  }
  return iVar1;
}


