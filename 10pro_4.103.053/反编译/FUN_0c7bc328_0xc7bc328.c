// FUN_0c7bc328 @ 0xc7bc328  (thumb)

void FUN_0c7bc328(float param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  do {
    iVar2 = func_0x0c597210(param_2,iVar3);
    if (iVar2 != 0) {
      uVar4 = (uint)(param_1 - (float)(longlong)(iVar3 * 0xfa));
      if (uVar4 < 0x3e9) {
        if (500 < (int)uVar4) {
          uVar4 = 1000 - uVar4;
        }
        uVar1 = func_0x0c596828(uVar4,0,500,0x33,0xff);
      }
      else {
        uVar1 = 0x33;
      }
      func_0x0c596f60(iVar2,uVar1,0x2000);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  return;
}


