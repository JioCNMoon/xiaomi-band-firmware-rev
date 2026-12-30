// FUN_0c3159d8 @ 0xc3159d8  (thumb)

void FUN_0c3159d8(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  
  iVar2 = FUN_0c3158cc(param_2);
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(iVar2 + 0x24);
    uVar5 = uVar1 & 0x800;
    if ((uVar1 & 0x800) == 0) {
      if ((uVar1 & 0x1000) == 0) {
        iVar3 = FUN_0c071170(0xc);
        func_0x0c4349f0(iVar3,param_1 + 0x74,6);
        func_0x0c4349f0(iVar3 + 6,param_2);
        *(ushort *)(iVar2 + 0x50) = *(ushort *)(iVar2 + 0x50) | 0x40;
        FUN_0c30fba8(param_1,uVar1 & 0x1000,iVar3,0xc,0x75);
        return;
      }
      iVar3 = FUN_0c071170(0x16);
      func_0x0c4349f0(iVar3,param_2,6);
      func_0x0c4349f0(iVar3 + 6,iVar2 + 0x26,0x10);
      uVar4 = 0x309c040b;
    }
    else {
      iVar3 = FUN_0c071170(6);
      func_0x0c4349f0(iVar3,param_2,6);
      uVar5 = 0;
      uVar4 = 0x30a7c40c;
    }
    uVar4 = FUN_0c310e10(iVar3,uVar5,uVar4);
    FUN_0c312aa4(param_1,uVar4);
  }
  return;
}


