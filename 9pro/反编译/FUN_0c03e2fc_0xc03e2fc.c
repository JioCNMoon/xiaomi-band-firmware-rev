//  @ 0xc03e2fc  (thumb)

undefined4 FUN_0c03e2fc(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  
  if ((param_1 == 0) || (param_4 = *(int *)(param_1 + 8), param_4 != 0)) {
    func_0x0c064b8a(0x2c5d8c6c,0x86,0);
  }
  bVar3 = (byte)param_4;
  iVar1 = func_0x0c071140(0x88);
  if (iVar1 != 0) {
    bVar4 = (param_2 & 3) == 2;
    if (bVar4) {
      bVar3 = *(byte *)(iVar1 + 0xc) | 2;
    }
    if (bVar4) {
      *(byte *)(iVar1 + 0xc) = bVar3;
    }
    iVar2 = func_0x0c0711f4(0x10);
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar1 + 0xe) = 4;
      *(int *)(param_1 + 8) = iVar1;
      func_0x0c064c94(iVar1 + 0x54);
      iVar2 = FUN_0c03b304(iVar1,0x228);
      if (iVar2 != 0) {
        func_0x0c4349c0(iVar2,0,0x228);
        func_0x0c064c94(iVar2);
        *(int *)(iVar1 + 0x34) = iVar2;
        func_0x0c064c94(iVar2 + 0xb4);
        *(undefined4 *)(iVar2 + 0x220) = 0;
        *(undefined4 *)(iVar2 + 0x224) = 0;
        *(undefined4 *)(iVar2 + 0xdc) = 0xffffffff;
        func_0x0c481b70(iVar2 + 200);
        *(undefined4 *)(iVar2 + 0x150) = 0xffffffff;
        func_0x0c481b70(iVar2 + 0x13c);
        *(undefined4 *)(iVar2 + 0x1c4) = 0xffffffff;
        func_0x0c481b70(iVar2 + 0x1b0);
        func_0x0c064c94(iVar1 + 0x1c);
        return 0;
      }
      func_0x0c0707a4(*(undefined4 *)(iVar1 + 0x10));
    }
    func_0x0c0707a4(iVar1);
  }
  return 0xfffffff4;
}


