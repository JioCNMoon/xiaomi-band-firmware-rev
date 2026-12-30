// FUN_0c2d8c4c @ 0xc2d8c4c  (thumb)

void FUN_0c2d8c4c(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (param_1[2] != 0) {
    pcVar2 = (code *)((undefined4 *)*puVar3)[2];
    iVar1 = (*pcVar2)(*(undefined4 *)*puVar3,pcVar2,1,0,puVar3 + 0x14);
    if (iVar1 != 0) {
      return;
    }
    param_1[2] = 0;
  }
  param_1[5] = puVar3[0x18];
  FUN_0c2d8b14(param_1);
  return;
}


