//  @ 0xc305594  (thumb)

int FUN_0c305594(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) goto LAB_0c3055b0;
  uVar2 = 0x66b;
  while( true ) {
    param_1 = func_0x0c064b8a(0x2c6f0e1e,uVar2,0);
LAB_0c3055b0:
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 != 0) break;
    uVar2 = 0x66e;
  }
  iVar1 = func_0x0c03ab74(*(undefined4 *)(iVar4 + 8));
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6f1783,0x2c6f1e5a,*(undefined4 *)(iVar4 + 8));
    return -0x13;
  }
  if (*(char *)(*(int *)(iVar4 + 4) + 8) == '\x04') {
    iVar4 = func_0x0c065b16(param_2);
    if (iVar4 == 0) {
      uVar3 = *(ushort *)(iVar1 + 0x1e) & 0xdfff;
    }
    else {
      if (iVar4 != 1) {
        func_0x0c06b0e8(3,0x2c6f17fb,0x2c6f1e39);
        goto LAB_0c3055f8;
      }
      uVar3 = *(ushort *)(iVar1 + 0x1e) | 0x2000;
    }
    *(ushort *)(iVar1 + 0x1e) = uVar3;
  }
  else {
LAB_0c3055f8:
    param_3 = -0x16;
  }
  return param_3;
}


