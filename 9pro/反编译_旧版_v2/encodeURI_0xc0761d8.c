// encodeURI @ 0xc0761d8  (thumb)

uint * encodeURI(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)(byte)*param_1 << 0x1f;
  if (iVar1 < 0) {
    func_0x0c4908d4(param_1[2],*param_1 & 0xfffffffe,param_3,iVar1,param_4);
  }
  return param_1;
}


