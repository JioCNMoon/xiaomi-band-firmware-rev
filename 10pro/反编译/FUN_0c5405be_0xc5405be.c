// FUN_0c5405be @ 0xc5405be  (thumb)

void FUN_0c5405be(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piRam20119d3c = (int *)func_0x0c4c7a40(0x68);
    if (piRam20119d3c != (int *)0x0) {
      func_0x0c4c9520(piRam20119d3c,0,0x68);
      piVar1 = piRam20119d3c;
      *piRam20119d3c = param_1;
      piVar1[1] = param_2;
      FUN_0c54044c(param_2);
      uRam20119d30 = FUN_0c981450(0x3b0001,&UNK_0c60060d,0,param_2,param_4);
    }
  }
  return;
}


