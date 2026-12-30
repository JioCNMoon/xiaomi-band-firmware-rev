// FUN_0c45edc6 @ 0xc45edc6  (thumb)

void FUN_0c45edc6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puRam20110b3c = (undefined4 *)func_0x0c4c7a40(0xc);
  if (puRam20110b3c == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9ba10,0x2cb8629c,0x2cd20dd0);
    return;
  }
  func_0x0c4c9520(puRam20110b3c,0,0xc);
  iVar1 = FUN_0c459b60();
  if (iVar1 == 2) {
    sRam200d0ffa = FUN_0c459a58();
  }
  else {
    sRam200d0ffa = FUN_0c459700();
  }
  backIn(&UNK_0c51dc21);
  iVar1 = FUN_0c3fe560();
  if ((iVar1 == 2) && (iVar1 = FUN_0c459b60(), iVar1 == 1)) {
    uRam200d0ff6 = 1;
  }
  if (iRam20110b60 != 0) {
    return;
  }
  iRam20110b60 = FUN_0c99fa7c(param_2);
  func_0x0c4c8628(iRam20110b60,0x66,300);
  animPathEase(iRam20110b60,0,100);
  animPathSteps(iRam20110b60,0);
  FUN_0c45e1cc(iRam20110b60,(int)sRam200d0ffa);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  func_0x0c4c8cb8(iRam20110b60,uStack_28,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xe50000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0xe5e5);
  animPathCubicBezier(iRam20110b60,uStack_24);
  func_0x0c4c7ef8(iRam20110b60,0,0x30000);
  func_0x0c4c9188(iRam20110b60,2,0,0x5a);
  func_0x0c4c8500(iRam20110b60,0x1e,0);
  *puRam20110b3c = iRam20110b60;
  uVar2 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar2,0x2cb9ba3c);
  func_0x0c4c9188(uVar2,2,0,0x196);
  puRam20110b3c[2] = uVar2;
  uVar2 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar2,0x66,0x5a);
  func_0x0c4c8e30(uVar2,0,0);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c51e2ed,7,0);
  func_0x0c4c7980(uVar2,5);
  uVar2 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar2,0x2cb9ba5c);
  func_0x0c4c9188(uVar2,2,0,10);
  puRam20110b3c[1] = uVar2;
  uVar2 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar2,0x66,0x5a);
  func_0x0c4c8e30(uVar2,0,0);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c51e395,7,0);
  func_0x0c4c7980(uVar2,2);
  setalias();
  return;
}


