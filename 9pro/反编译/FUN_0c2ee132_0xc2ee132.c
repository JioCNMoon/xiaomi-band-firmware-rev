// FUN_0c2ee132 @ 0xc2ee132  (thumb)

undefined4 FUN_0c2ee132(byte *param_1,ushort *param_2,uint *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  
  if (*param_1 == 2) {
    iVar3 = *(int *)(param_1 + 4);
    if (*param_3 < 0x10) {
      uVar2 = 0xffffffda;
    }
    else if ((int)((uint)*(byte *)(iVar3 + 0x1d) << 0x19) < 0) {
      if (param_1[1] == 1) {
        uVar4 = *(ushort *)(iVar3 + 0x60);
      }
      else {
        if (param_1[1] != 2) {
          return 0xffffffa1;
        }
        uVar4 = *(ushort *)(iVar3 + 0x2a);
      }
      param_2[1] = uVar4;
      bVar1 = *param_1;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(iVar3 + 0x24);
      *param_2 = (ushort)bVar1;
      func_0x0c4349c0(param_2 + 4,0,8,param_2,param_4);
      uVar2 = 0;
      *param_3 = 0x10;
    }
    else {
      uVar2 = 0xffffff95;
    }
  }
  else {
    uVar2 = 0xffffff9f;
  }
  return uVar2;
}


