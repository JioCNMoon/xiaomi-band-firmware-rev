// FUN_0c7404f4 @ 0xc7404f4  (thumb)

int FUN_0c7404f4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *piRam2013bdbc;
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 != 0) {
    if (param_2 == 0) {
      do {
        iVar3 = FUN_0c73f378(param_1,iVar2 + 0x10);
        if ((iVar3 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x2b) << 0x1f))) {
          return iVar2;
        }
        iVar2 = *(int *)(iVar2 + -8);
      } while (iVar2 != 0);
    }
    else if (param_2 == 1) {
      do {
        iVar3 = FUN_0c73f378(param_1,iVar2 + 0x10);
        if ((iVar3 != 0) && ((int)((uint)*(byte *)(iVar2 + 0x2b) << 0x1f) < 0)) {
          return iVar2;
        }
        iVar2 = *(int *)(iVar2 + -8);
      } while (iVar2 != 0);
    }
    else {
      do {
        FUN_0c73f378(param_1,iVar2 + 0x10);
        iVar2 = *(int *)(iVar2 + -8);
      } while (iVar2 != 0);
    }
    iVar3 = *piRam2013bdbc;
  }
  iVar2 = FUN_0c72ac14(0x2c);
  FUN_0c72ac34(iVar3 + 8,iVar2);
  *(undefined2 *)(iVar2 + 0x26) = 0xffff;
  uVar1 = param_1[1];
  *(undefined4 *)(iVar2 + 0x10) = *param_1;
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  if (param_2 != 0) {
    *(byte *)(iVar2 + 0x2b) = *(byte *)(iVar2 + 0x2b) | 1;
  }
  return iVar2;
}


