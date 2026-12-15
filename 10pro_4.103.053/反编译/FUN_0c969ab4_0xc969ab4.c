// FUN_0c969ab4 @ 0xc969ab4  (thumb)

void FUN_0c969ab4(undefined4 *param_1,byte param_2)

{
  int iVar1;
  byte abStack_19 [5];
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,abStack_19,1);
  if (-1 < iVar1) {
    abStack_19[0] = param_2 | abStack_19[0] & 0xf3;
    (*(code *)*param_1)(param_1[3],0x1f,abStack_19,1);
  }
  return;
}


