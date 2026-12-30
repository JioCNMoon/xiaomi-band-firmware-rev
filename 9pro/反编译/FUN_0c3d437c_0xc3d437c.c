// FUN_0c3d437c @ 0xc3d437c  (thumb)

void FUN_0c3d437c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    uVar2 = 0x2c753ea7;
    uVar1 = 0x2c6c56db;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x50);
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x2c);
      do {
        if (iVar5 == iVar6 + 0x28) {
          return;
        }
        uVar3 = (uint)(*(ushort *)(iVar5 + 0x18) & 0xfff8);
        if (uVar3 == 0x1108) {
          uVar1 = 0x977;
LAB_0c3d4402:
          for (iVar4 = *(int *)(iVar5 + 0xc); iVar4 != iVar5 + 8; iVar4 = *(int *)(iVar4 + 4)) {
            uVar2 = FUN_0c3d4324(uVar1,*(undefined2 *)(iVar4 + 8));
            (**(code **)(iVar4 + 0x10))
                      (*(undefined4 *)(iVar4 + 0xc),*(undefined2 *)(iVar4 + 8),uVar2,0,
                       *(undefined4 *)(iVar4 + 0x18));
          }
        }
        else if (((uVar3 - 0x1110 & 0xffff) < 0x19) &&
                ((int)((0x1000101U >> (uVar3 - 0x1110 & 0xff)) << 0x1f) < 0)) {
          if (uVar3 == 0x1110) {
            uVar1 = 0x1c00;
          }
          else {
            uVar1 = 0x977;
            if (uVar3 == 0x1118) {
              uVar1 = 0;
            }
          }
          goto LAB_0c3d4402;
        }
        iVar5 = *(int *)(iVar5 + 4);
      } while( true );
    }
    uVar2 = 0x2c7545fc;
    uVar1 = 0x2c75213b;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,uVar2);
  return;
}


