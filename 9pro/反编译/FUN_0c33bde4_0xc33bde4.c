// FUN_0c33bde4 @ 0xc33bde4  (thumb)

undefined4 FUN_0c33bde4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      iVar1 = FUN_0c329efc(param_2);
      uStack_1c = (undefined2)iVar1;
      if (iVar1 != 0xffff) {
        iVar1 = FUN_0c071170(7);
        func_0x0c4349f0(iVar1,param_2,6);
        if (param_3 == 2) {
          uStack_1a = 4;
        }
        else if (param_3 == 3) {
          uStack_1a = 5;
        }
        else {
          uStack_1a = (ushort)(param_3 == 1);
        }
        *(char *)(iVar1 + 6) = (char)param_3;
        FUN_0c3235b4(iVar1,0x5b8d080d,&uStack_1c,4,&UNK_0c39f6ed);
        return 0;
      }
      uVar2 = 0x100;
    }
    else {
      uVar2 = 0x101;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f95c4,0x2c6fcbda,uVar2);
    }
  }
  return 0xffffffff;
}


