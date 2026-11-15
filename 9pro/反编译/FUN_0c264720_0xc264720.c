//  @ 0xc264720  (thumb)

void FUN_0c264720(undefined4 param_1,int *param_2,int param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 9) {
    iVar1 = func_0x0c25f978(param_2,9);
    if (iVar1 != 0) {
      *(char *)(iVar1 + 5) = '\x02' - param_4;
      uVar2 = func_0x0c260900(iVar1,9,4);
      func_0x0c263ca8(param_1,9,'\x02' - param_4,uVar2);
      func_0x0c263bf4(param_1,param_2,*param_2 * 0x12 + 5);
      func_0x0c3b466c(0xf0002,iVar1,1);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6b5a48,0x2c6bf31a,0x2c6b69cc);
  }
  return;
}


