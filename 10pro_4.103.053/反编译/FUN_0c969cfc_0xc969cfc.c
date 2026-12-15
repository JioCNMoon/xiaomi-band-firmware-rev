// FUN_0c969cfc @ 0xc969cfc  (thumb)

void FUN_0c969cfc(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte abStack_19 [5];
  
  abStack_19[0] = (byte)param_2;
  iVar1 = (*(code *)*param_1)(param_1[3],0x29,abStack_19,1);
  if (-1 < iVar1) {
    abStack_19[0] = (byte)((uint)(param_2 << 0x15) >> 0x1d);
    (*(code *)*param_1)(param_1[3],0x2a,abStack_19,1);
  }
  return;
}


