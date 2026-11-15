// FUN_0c346322 @ 0xc346322  (FUN_0c3a2658)

char FUN_0c346322(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 uStack_1a;
  byte abStack_19 [5];
  
  uStack_1a = param_4;
  cVar1 = func_0x0c34611c(param_1,0xf,4);
  if ((cVar1 == '\0') && (cVar1 = func_0x0c345f0c(param_1,0xf,&uStack_1a,1), cVar1 == '\0')) {
    func_0x0c130d20(6,0x2cb6c760,uStack_1a);
  }
  cVar1 = func_0x0c34611c(param_1,0xd,4);
  if ((cVar1 == '\0') && (cVar1 = func_0x0c345f0c(param_1,0xd,&uStack_1a,1), cVar1 == '\0')) {
    func_0x0c130d20(6,0x2cb6c788,uStack_1a);
  }
  cVar1 = func_0x0c34611c(param_1,10,0xcd);
  if ((cVar1 == '\0') && (cVar1 = func_0x0c345f0c(param_1,10,&uStack_1a,1), cVar1 == '\0')) {
    func_0x0c130d20(6,0x2cb6c7b0,uStack_1a);
  }
  cVar1 = func_0x0c34611c(param_1,0xb,0);
  if (cVar1 == '\0') {
    cVar1 = func_0x0c345f0c(param_1,0xb,&uStack_1a,1);
    if (cVar1 == '\0') {
      func_0x0c130d20(6,0x2cb6c7d8,uStack_1a);
    }
  }
  abStack_19[0] = 0;
  func_0x0c345f0c(param_1,10,abStack_19,1);
  bVar2 = abStack_19[0] & 0xfc;
  func_0x0c130d20(6,0x2cb6c728,abStack_19[0],bVar2,0);
  func_0x0c34611c(param_1,10,bVar2);
  uRam201070ac = 0x1ffffff;
  uRam201070b0 = 0x200;
  return cVar1;
}


