//  @ 0xc2ccfc8  (thumb)

undefined4 FUN_0c2ccfc8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_1 + 0x56;
  func_0x0c066740(iVar4,0x46);
  uVar3 = 0;
  iVar6 = 0x2c696d84;
  iVar5 = iVar4;
  do {
    if (((int)(uint)*(byte *)(param_1 + 0x16) >> (uVar3 & 0xff)) << 0x1f < 0) {
      if (uVar3 == 6) {
        uVar1 = func_0x0c0645e0(0x2c6965b8);
        iVar2 = param_1 + 0x92;
      }
      else {
        uVar1 = func_0x0c0645e0(*(undefined4 *)(iVar6 + 4));
        iVar2 = iVar5;
      }
      func_0x0c068350(iVar2,10,0x2c64bb12,uVar1);
    }
    uVar3 = uVar3 + 1;
    iVar6 = iVar6 + 4;
    iVar5 = iVar5 + 10;
  } while (uVar3 != 7);
  func_0x0c068350(0x200d01bc,0x44,0x2c7702f4,iVar4,param_1 + 0x60,param_1 + 0x6a,param_1 + 0x74,
                  param_1 + 0x7e,param_1 + 0x88,param_1 + 0x92);
  return 0x200d01bc;
}


