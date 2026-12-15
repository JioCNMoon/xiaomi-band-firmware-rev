// FUN_0c9698d0 @ 0xc9698d0  (thumb)

void FUN_0c9698d0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  byte abStack_19 [5];
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,abStack_19,1);
  if (-1 < iVar1) {
    abStack_19[0] = param_2 | abStack_19[0] & 0xfc;
    (*(code *)*param_1)(param_1[3],0x1f,abStack_19,1);
  }
  return;
}


