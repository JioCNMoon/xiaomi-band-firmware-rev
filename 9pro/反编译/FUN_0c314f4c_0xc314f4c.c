// FUN_0c314f4c @ 0xc314f4c  (thumb)

int FUN_0c314f4c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  
  iVar1 = FUN_0c071170(7);
  func_0x0c4349c0(iVar1,0,7);
  if (param_4 == -0x7ee8fbf6) {
    *(undefined1 *)(iVar1 + 6) = 0xd;
    if (param_2 != 0) {
      FUN_0c313cf0(param_2,0x16);
    }
  }
  else if (param_2 != 0) {
    bVar3 = *(byte *)(param_2 + 0x2d);
    if (bVar3 == 2) {
      if (*(int *)(param_1 + 0x8c) << 10 < 0) {
        bVar3 = (byte)(((*(byte *)(param_1 + 0xf1) ^ 0x20) << 0x1a) >> 0x1f);
      }
      else {
        bVar3 = 1;
      }
    }
    *(byte *)(iVar1 + 6) = bVar3;
    *(undefined1 *)(param_2 + 0x2d) = 2;
    goto LAB_0c314f7a;
  }
  param_2 = 0;
LAB_0c314f7a:
  func_0x0c4349f0(iVar1,param_3,6);
  uVar2 = FUN_0c310e10(iVar1,param_2,param_4);
  FUN_0c312aa4(param_1,uVar2);
  return param_2;
}


