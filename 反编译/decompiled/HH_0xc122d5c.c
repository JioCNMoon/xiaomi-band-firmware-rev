/* HH @ 0xc122d5c */

undefined4 HH(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((uint)(param_2 >> 0xe) < 100) {
    iVar1 = *(int *)(iRam0c122dac + ((param_3 << 0xe) >> 0x14) * 8 + 4);
    if (iVar1 == 0) goto code_r0x0c122d8a;
    if (*(int *)(*(int *)(iVar1 + 8) + 0xe8) == 0) {
      func_0x0c11b078(iVar1,1,0,0);
      uVar2 = 0;
      goto code_r0x0c122d82;
    }
    func_0x0c114424(0xffffffe2);
  }
  else {
code_r0x0c122d8a:
    func_0x0c114424(0xfffffff7);
  }
  uVar2 = 0xffffffff;
code_r0x0c122d82:
  func_0x0c114408();
  return uVar2;
}

