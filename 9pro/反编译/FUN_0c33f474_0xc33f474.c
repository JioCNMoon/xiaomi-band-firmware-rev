//  @ 0xc33f474  (thumb)

int FUN_0c33f474(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c071170(8);
  if (iVar1 != 0) goto LAB_0c33f490;
  uVar3 = 0x2d;
  while( true ) {
    func_0x0c064b8a(0x2c6fbb6d,uVar3,0);
LAB_0c33f490:
    iVar2 = func_0x0c071170(0xc);
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) break;
    uVar3 = 0x30;
  }
  *param_1 = iVar1;
  iVar2 = (**(code **)(iRam200d5478 + 4))
                    (iVar1,0x200ad0f4,iVar2,*(code **)(iRam200d5478 + 4),param_4);
  *(undefined4 *)(iVar1 + 4) = param_2;
  if ((iVar2 != 0) && (iVar1 = func_0x0c3413d0(3), iVar1 != 0)) {
    func_0x0c06b0e8(3,0x2c6fbb85);
  }
  return iVar2;
}


