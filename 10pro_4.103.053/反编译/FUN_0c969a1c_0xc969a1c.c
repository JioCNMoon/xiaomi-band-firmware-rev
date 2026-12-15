// FUN_0c969a1c @ 0xc969a1c  (thumb)

void FUN_0c969a1c(undefined4 *param_1,byte param_2)

{
  int iVar1;
  byte abStack_19 [5];
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x23,abStack_19,1);
  if (-1 < iVar1) {
    abStack_19[0] = abStack_19[0] & 0xf8 | param_2 & 7;
    (*(code *)*param_1)(param_1[3],0x23,abStack_19,1);
  }
  return;
}


