// FUN_0c8d19d0 @ 0xc8d19d0  (thumb)

int FUN_0c8d19d0(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c8ccd9c(param_1,0,0xa8);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccb2d8,0x2cc66bd0,0x2cdff76c);
  }
  else if (*(byte *)(iVar2 + 0x1d) == 0) {
    iVar3 = FUN_0c8fd198(0xac);
    if (iVar3 != 0) {
LAB_0c8d19f8:
      func_0x0c596e18(iVar3,0,0xac);
      FUN_0ca46938(iVar3,0x40,0x2cbe8de4,iVar2 + 0x68);
      FUN_0ca46938(iVar3 + 0x40,0x40,0x2cbe8de4,iVar2 + 0x28);
      *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(iVar2 + 0x14);
      *(byte *)(iVar3 + 0x94) =
           *(byte *)(iVar3 + 0x94) & 0xfc | (byte)((*(ushort *)(iVar2 + 0x1e) & 1) << 1);
      if ((1 < *(byte *)(iVar2 + 0x1c)) &&
         (*(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) | 4, 2 < *(byte *)(iVar2 + 0x1c))) {
        *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) | 8;
      }
      *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) & 0xef;
      uVar1 = *(undefined1 *)(iVar2 + 0x1c);
      *(undefined1 *)(iVar3 + 0x9c) = 0;
      *(undefined1 *)(iVar3 + 0x96) = uVar1;
      *(undefined4 *)(iVar3 + 0xa0) = 0;
      FUN_0ca57f88(iVar2);
      return iVar3;
    }
    FUN_0ca4ef40(3,0,0x2cccb308,0x2cc66bd0,0x2cdff76c);
    FUN_0ca57f88(iVar2);
  }
  else {
    iVar3 = (uint)*(byte *)(iVar2 + 0x1d) << 2;
    iVar4 = FUN_0c8fd198(iVar3);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cccb1d8,0x2cc66bd0,0x2cdff76c);
      FUN_0ca57f88(iVar2);
    }
    else {
      func_0x0c595e30(iVar4,iVar2 + 0xa8,iVar3);
      iVar3 = FUN_0c8fd198(0xac);
      if (iVar3 != 0) goto LAB_0c8d19f8;
      FUN_0ca4ef40(3,0,0x2cccb308,0x2cc66bd0,0x2cdff76c);
      FUN_0ca57f88(iVar2);
      FUN_0ca57f88(iVar4);
    }
  }
  return 0;
}


