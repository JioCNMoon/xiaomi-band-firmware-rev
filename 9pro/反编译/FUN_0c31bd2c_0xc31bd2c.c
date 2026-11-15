//  @ 0xc31bd2c  (thumb)

void FUN_0c31bd2c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  undefined2 uVar5;
  code *pcVar6;
  
  uVar4 = (ushort)*(byte *)(param_2 + 1);
  puVar1 = (undefined4 *)
           func_0x0c316ef8(*(short *)(param_1 + 0x26) + uVar4 * 0x1000,uVar4 & 0xfff0 | 9,param_3,
                           uVar4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c46a6f2(*piRam200d4e88 + 0x10,puVar1);
    iVar2 = func_0x0c071170(0x10);
    func_0x0c4349c0(iVar2,0,0x10);
    func_0x0c4349f0(iVar2,param_1 + 0x10,8);
    pcVar6 = (code *)*puVar1;
    *(code **)(iVar2 + 8) = pcVar6;
    if (param_3 == 7) {
      iVar3 = func_0x0c06674e(0x2c6f7d30,param_2 + 4,7);
      uVar5 = 0x403;
      if (iVar3 == 0) {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0x403;
    }
    *(undefined2 *)(iVar2 + 0xc) = uVar5;
    (*pcVar6)(10,iVar2);
    func_0x0c070790(puVar1 + -2);
  }
  return;
}


