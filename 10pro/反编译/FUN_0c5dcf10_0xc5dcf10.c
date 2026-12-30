// FUN_0c5dcf10 @ 0xc5dcf10  (thumb)

void FUN_0c5dcf10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  
  uRam2012403c = param_3;
  iRam2012404c = FUN_0c99fa7c(param_2);
  func_0x0c4c8628(iRam2012404c,0x6e,0x120);
  func_0x0c4c8500(iRam2012404c,0x20,0);
  animPathEase(iRam2012404c,0,100);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x220000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x2222);
  func_0x0c4c8cb8(iRam2012404c,uStack_20,0);
  animPathCubicBezier(iRam2012404c,0xe5e5e5);
  func_0x0c4c9188(iRam2012404c,2,0,0x60);
  animPathSteps(iRam2012404c,0);
  animPathStepEnd(iRam2012404c,1);
  cVar1 = cRam20124050;
  iVar2 = iRam2012404c;
  *(undefined4 *)(iRam2012404c + 0x18) = param_3;
  FUN_0c99fae0(iVar2,cVar1);
  uRam20124048 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c8628(uRam20124048,0x2c);
  if (cRam20124050 == '\0') {
    func_0x0c4c7fa0(uRam20124048,0x2cb9b760);
  }
  else {
    func_0x0c4c7fa0(uRam20124048,0x2cb9b73c);
  }
  func_0x0c4c9188(uRam20124048,2,0,0x134);
  func_0x0c4c8960(uRam20124048,2);
  uRam20124044 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c8628(uRam20124044,0x6e,0x44);
  func_0x0c4c9188(uRam20124044,2,0,0xc);
  func_0x0c4c7fa0(uRam20124044,0x2cb8bc1c);
  if (cRam20124050 == 'd') {
    uVar3 = 0x66;
  }
  else {
    uVar3 = 0xff;
  }
  func_0x0c4c8e30(uRam20124044,uVar3,0);
  func_0x0c4c8960(uRam20124044,2);
  iVar2 = FUN_0c5d6c14();
  if (iVar2 == 0) {
    func_0x0c4c83f0(uRam20124044,&UNK_0c69d129,7,iRam2012404c);
  }
  uRam20124040 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c8628(uRam20124040,0x6e,0x44);
  func_0x0c4c9188(uRam20124040,2,0,400);
  func_0x0c4c7fa0(uRam20124040,0x2cb8bc44);
  if (cRam20124050 == '\0') {
    func_0x0c4c8e30(uRam20124040,0x66);
  }
  else {
    func_0x0c4c8e30(uRam20124040,0xff,0);
  }
  func_0x0c4c8960(uRam20124040,2);
  iVar2 = FUN_0c5d6c14();
  if (iVar2 == 0) {
    func_0x0c4c83f0(uRam20124040,&UNK_0c69d0d5,7,iRam2012404c);
    return;
  }
  return;
}


