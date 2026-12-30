// FUN_0c4955ac @ 0xc4955ac  (thumb)

void FUN_0c4955ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uStack_1c;
  
  FUN_0c130d20(4,0x2cbaab30,0x2cb96350,0x2cd24918);
  FUN_0c9a7288(param_2,1);
  uRam2011233c = param_2;
  iRam20112350 = func_0x0c4c7a40(0x58);
  if (iRam20112350 != 0) {
    func_0x0c4c9520(iRam20112350,0,0x58);
    uRam20112360 = FUN_0c9a7244(param_2);
    uRam2011235c = func_0x0c4c81e0(param_2,0);
    func_0x0c4c8628(uRam2011235c,0x150,0x1e0);
    func_0x0c4c91b0(uRam2011235c,4);
    func_0x0c4c8770(uRam2011235c,0);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c4c8cb8(uRam2011235c,uStack_1c);
    uRam20112330 = FUN_0c9a7244(param_2);
    uRam2011234c = FUN_0c125c38(0x2cbaa69c);
    uRam20112340 = FUN_0c125c38(0x2cbaaac0);
    uRam20112344 = FUN_0c125c38(0x2cbaaadc);
    uRam20112348 = FUN_0c125c38(0x2cbaaafc);
    FUN_0c4951d8();
    iVar1 = FUN_0c9b29bc();
    if (iVar1 == 0) {
      func_0x0c4c8960(uRam20112354,1);
      isArray(*(undefined4 *)(iRam20112350 + 8),0);
    }
    else {
      isArray(*(undefined4 *)(iRam20112350 + 8),1);
    }
    uRam20112338 = FUN_0c981450(0x16000c,&UNK_0c5556fd,0,param_2);
    return;
  }
  FUN_0c130d20(3,0x2cbaa278,0x2cb96350,0x2cd24918);
  return;
}


