// clientY @ 0xc331994  (thumb)

void clientY(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((param_1 != 0) && (uVar3 = FUN_0c330f78(*param_3), iVar2 = (int)uVar3, iVar2 != 0)) {
    if ((int)((ulonglong)uVar3 >> 0x20) == 7) {
      if (*(ushort *)(iVar2 + 0xe) != 5) goto LAB_0c3319bc;
      uVar1 = *(undefined2 *)(iVar2 + 0x14);
    }
    else {
      if (*(ushort *)(iVar2 + 0xe) < 4) goto LAB_0c3319bc;
      uVar1 = *(undefined2 *)(iVar2 + 0x10);
    }
    func_0x0c31a1a8(param_3[2],uVar1);
    param_3[2] = 0;
  }
LAB_0c3319bc:
  func_0x0c070790(param_3[2]);
  func_0x0c070790(param_3);
  return;
}


