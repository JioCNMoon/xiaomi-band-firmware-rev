// fancy_swimming @ 0xc0c9ecc  (thumb)

int fancy_swimming(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar2 = (**(code **)(param_1 + 0x204))(param_1,0x6d617870,param_2,0);
  if (iVar2 == 0) {
    iVar3 = FUN_0c0b6de8(param_2,0x2c638e90);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x10c) = 0;
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x11c) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined2 *)(param_1 + 0x10a) = 0;
      if ((0xffff < *(int *)(param_1 + 0x104)) &&
         (iVar2 = FUN_0c0b6de8(param_2,0x2c638ea0,param_1 + 0x104), iVar2 == 0)) {
        uVar1 = *(ushort *)(param_1 + 0x118);
        uVar4 = uVar1;
        if (uVar1 < 0x40) {
          uVar4 = 0x40;
        }
        if (uVar1 < 0x40) {
          *(ushort *)(param_1 + 0x118) = uVar4;
        }
        iVar2 = iVar3;
        if (0xfffb < *(ushort *)(param_1 + 0x114)) {
          iVar2 = 0;
          *(undefined2 *)(param_1 + 0x114) = 0xfffb;
        }
      }
    }
  }
  return iVar2;
}


