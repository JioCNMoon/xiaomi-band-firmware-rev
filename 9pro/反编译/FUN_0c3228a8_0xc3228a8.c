//  @ 0xc3228a8  (thumb)

undefined4 FUN_0c3228a8(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = *param_1 & 0xf0ffffff | 0x5000000;
  if (*(int *)param_1[4] << 0x12 < 0) {
    iVar1 = FUN_0c322858(param_1,0x1000b000,0,0,0);
    uVar2 = func_0x0c071170(0x10);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    func_0x0c4349c0(uVar2,0,0x10);
    func_0x0c30e788(*piRam200d4eac + 0x20,iVar1);
    iVar3 = FUN_0c321418(*(undefined4 *)*piRam200d4eac,iVar1);
    if (iVar3 != 0) {
      return 0;
    }
    func_0x0c46a6f2(*piRam200d4eac + 0x20,iVar1);
    func_0x0c070790(*(undefined4 *)(iVar1 + 0x10));
    func_0x0c070790(iVar1 + -8);
  }
  return 1;
}


