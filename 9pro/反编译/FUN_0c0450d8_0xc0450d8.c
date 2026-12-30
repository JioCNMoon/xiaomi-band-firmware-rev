// FUN_0c0450d8 @ 0xc0450d8  (thumb)

undefined4 FUN_0c0450d8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5da925,0x1bf,0,param_4,param_4);
  }
  iVar1 = FUN_0c071140(0x14);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c5daafd,0x2c5db707);
    uVar2 = 0xfffffff4;
  }
  else {
    *(undefined1 *)(iVar1 + 8) = 1;
    *(undefined2 *)(iVar1 + 0xc) = 4;
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


