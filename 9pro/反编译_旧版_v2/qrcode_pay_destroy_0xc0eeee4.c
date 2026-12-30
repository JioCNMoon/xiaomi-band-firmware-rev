// qrcode_pay_destroy @ 0xc0eeee4  (thumb)

undefined4 qrcode_pay_destroy(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  
  iVar1 = FUN_0c0e8fc0(param_1,param_3 + -0x97);
  if ((iVar1 == 0) && (piVar2 = (int *)func_0x0c071170(0x70), piVar2 != (int *)0x0)) {
    func_0x0c4349c0(piVar2,0,0x70);
    func_0x0c4349f0(piVar2 + 2,param_1,6);
    func_0x0c4349f0((int)piVar2 + 0x4d,param_2,6);
    *(char *)((int)piVar2 + 0x5a) = (char)(param_3 + -0x97);
    uVar5 = uRam200a092c + 1;
    *(ushort *)(piVar2 + 0x15) = uRam200a092c;
    uRam200a092c = uVar5;
    if (0xfff0 < uVar5) {
      uRam200a092c = 1;
    }
    *(undefined2 *)(piVar2 + 0x16) = 0x17;
    *(undefined1 *)(piVar2 + 0x19) = param_4;
    piVar2[0x18] = -1;
    iVar1 = func_0x0c071170(0x60);
    piVar2[0x1a] = iVar1;
    if (iVar1 != 0) {
      func_0x0c4349c0(iVar1,0,0x60);
      func_0x0c09993c(uRam200ba4d8,piVar2[0x1a]);
      *piVar2 = (int)piRam200a0930;
      piVar2[1] = 0x200a0930;
      *(int **)((int)piRam200a0930 + 4) = piVar2;
      iVar1 = piVar2[0x15];
      piRam200a0930 = piVar2;
      uVar3 = func_0x0c3451e0(param_1);
      uVar4 = func_0x0c083420(0x200a0930);
      func_0x0c06b0e8(6,0x2c6440ae,0x2c7439c5,0x2c646310,(short)iVar1,uVar3,uVar4);
      uVar3 = func_0x0c3451e0(param_2);
      func_0x0c06b0e8(6,0x2c6440ee,0x2c7439c5,0x2c646310,uVar3);
      return 1;
    }
    func_0x0c070790(piVar2);
  }
  return 0;
}


