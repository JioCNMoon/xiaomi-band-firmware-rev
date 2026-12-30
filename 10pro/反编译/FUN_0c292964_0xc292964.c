// FUN_0c292964 @ 0xc292964  (thumb)

int FUN_0c292964(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar2 = (**(code **)(param_1 + 0x204))(param_1,0x6d617870,param_2,0);
  if (iVar2 == 0) {
    iVar3 = FUN_0c280c50(param_2,0x2ccfb7fc,param_1 + 0x104);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x10a) = 0;
      *(undefined4 *)(param_1 + 0x10e) = 0;
      *(undefined4 *)(param_1 + 0x112) = 0;
      *(undefined4 *)(param_1 + 0x116) = 0;
      *(undefined4 *)(param_1 + 0x11a) = 0;
      *(undefined4 *)(param_1 + 0x11e) = 0;
      *(undefined2 *)(param_1 + 0x122) = 0;
      if ((0xffff < *(int *)(param_1 + 0x104)) &&
         (iVar2 = FUN_0c280c50(param_2,0x2ccfb7c0,param_1 + 0x104), iVar2 == 0)) {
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
          *(undefined2 *)(param_1 + 0x114) = 0xfffb;
        }
      }
    }
  }
  return iVar2;
}


