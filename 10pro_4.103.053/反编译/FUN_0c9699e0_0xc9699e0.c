// FUN_0c9699e0 @ 0xc9699e0  (thumb)

void FUN_0c9699e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte abStack_19 [5];
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x20,abStack_19,1);
  if (-1 < iVar1) {
    abStack_19[0] = abStack_19[0] & 0x9f | (byte)(param_2 << 5);
    (*(code *)*param_1)(param_1[3],0x20,abStack_19,1);
  }
  return;
}


