// FUN_0c33c454 @ 0xc33c454  (thumb)

undefined4 FUN_0c33c454(undefined4 param_1,int param_2,uint param_3,int param_4,short param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c338dc8();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if ((uRam200d52d4 & 0x300) == 0x300) {
    if ((param_4 != 0) && (param_5 != 0)) {
      FUN_0c338af4(uRam200d4ea0);
      iVar2 = FUN_0c32ce24(param_2);
      if (iVar2 != 0) {
        iVar3 = FUN_0c30eac0(param_5,0);
        *(undefined1 *)(iVar3 + 8) = 1;
        uVar1 = uRam200d4ea0;
        *(uint *)(iVar3 + 4) = param_3 | (uint)*(ushort *)(iVar2 + 0xc) << 0x10;
        FUN_0c338b00(uVar1);
        func_0x0c4349f0((uint)*(ushort *)(iVar3 + 2) + iVar3 + 4,param_4,param_5);
        iVar2 = FUN_0c323de0(&UNK_0c3a8899,iVar3);
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c33c4f4;
      }
      FUN_0c338b00(uRam200d4ea0);
    }
    iVar2 = 0x106;
  }
  else {
    iVar2 = 0x101;
  }
LAB_0c33c4f4:
  iVar3 = FUN_0c3413d0(3);
  if (iVar3 != 0) {
    FUN_0c06b0e8(3,0x2c6f97a4,0x2c6fd2e2,iVar2);
  }
  return 0xffffffff;
}


