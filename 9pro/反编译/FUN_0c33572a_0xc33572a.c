// FUN_0c33572a @ 0xc33572a  (thumb)

void FUN_0c33572a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined2 uVar4;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0c330f78(param_3);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 8);
    uVar3 = *(ushort *)(iVar1 + 0xc) & 0xfeff;
    if (0x2ff < (uVar2 & 0xff00)) {
      *(ushort *)(iVar1 + 0xc) = uVar3;
      FUN_0c331858(5,iVar1,uVar2,1);
      FUN_0c335650(iVar1,0);
      return;
    }
    *(ushort *)(iVar1 + 0xc) = uVar3;
    switch(*(undefined2 *)(iVar1 + 0xe)) {
    case 1:
    case 2:
      if (*(short *)(iVar1 + 0x1a) == 3) {
        return;
      }
      uVar4 = 3;
      break;
    case 4:
      if ((int)((uint)*(byte *)(iVar1 + 0x18) << 0x19) < 0) {
        *(undefined2 *)(iVar1 + 0xe) = 1;
        FUN_0c331b48(iVar1 + 0x10);
      }
    case 3:
      uVar4 = 7;
      break;
    case 5:
      *(undefined2 *)(iVar1 + 0xe) = 2;
      *(undefined2 *)(iVar1 + 0x1a) = 3;
      FUN_0c331b48(iVar1 + 0x10);
      return;
    default:
      FUN_0c331858(5,iVar1,uVar2,1);
      FUN_0c333408(iVar1,1);
      return;
    }
    *(undefined2 *)(iVar1 + 0x1a) = uVar4;
    return;
  }
  FUN_0c331858(5,0,param_3,0);
  return;
}


