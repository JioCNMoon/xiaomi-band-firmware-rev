// FUN_0c969838 @ 0xc969838  (thumb)

void FUN_0c969838(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte abStack_19 [5];
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x24,abStack_19,1);
  if (-1 < iVar1) {
    abStack_19[0] = abStack_19[0] & 0x8f | (byte)(param_2 << 4);
    (*(code *)*param_1)(param_1[3],0x24,abStack_19,1);
  }
  return;
}


