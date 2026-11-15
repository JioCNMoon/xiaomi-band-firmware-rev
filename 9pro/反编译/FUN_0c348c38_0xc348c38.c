//  @ 0xc348c38  (thumb)

int FUN_0c348c38(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined2 *unaff_r7;
  undefined8 uVar5;
  
  uVar1 = func_0x0c065b16(*param_3);
  uVar2 = func_0x0c065b16(*(undefined4 *)(unaff_r4 + 4));
  *unaff_r7 = uVar2;
  uVar2 = func_0x0c065b16(*(undefined4 *)(unaff_r4 + 8));
  unaff_r7[1] = uVar2;
  uVar2 = func_0x0c065b16(*(undefined4 *)(unaff_r4 + 0xc));
  unaff_r7[2] = uVar2;
  iVar3 = FUN_0c3413d0(7);
  if (iVar3 != 0) {
    func_0x0c06b0e8(7,0x2c7031ca,0x2c704d99,uVar1);
  }
  uVar5 = (**(code **)(iRam200d55ec + 0xb4))(uRam200d55e4,uVar1 & 0xff);
  iVar3 = (int)uVar5;
  if ((iVar3 != 0) &&
     (iVar4 = iVar3, iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar5 >> 0x20),iVar3), iVar3 != 0)) {
    func_0x0c06b0e8(7,0x2c703209,0x2c704d99,iVar4);
    iVar3 = 0;
  }
  return iVar3;
}


