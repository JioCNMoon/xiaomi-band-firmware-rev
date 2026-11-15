//  @ 0xc305578  (thumb)

int FUN_0c305578(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  int unaff_r7;
  
  iVar1 = unaff_r7 >> 0xc;
  iVar5 = param_2 >> 0x1f;
  if (((iVar1 != 0) && (param_2 != 0)) && (param_3 != 0)) goto LAB_0c3055b0;
  uVar3 = 0x66b;
  while( true ) {
    iVar1 = func_0x0c064b8a(0x2c6f0e1e,uVar3,0);
LAB_0c3055b0:
    iVar1 = *(int *)(iVar1 + 0x14);
    if (iVar1 != 0) break;
    uVar3 = 0x66e;
  }
  iVar2 = func_0x0c03ab74(*(undefined4 *)(iVar1 + 8));
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6f1783,0x2c6f1e5a,*(undefined4 *)(iVar1 + 8),iVar5);
    return -0x13;
  }
  if (*(char *)(*(int *)(iVar1 + 4) + 8) == '\x04') {
    iVar1 = func_0x0c065b16(param_2);
    if (iVar1 == 0) {
      uVar4 = *(ushort *)(iVar2 + 0x1e) & 0xdfff;
    }
    else {
      if (iVar1 != 1) {
        func_0x0c06b0e8(3,0x2c6f17fb,0x2c6f1e39);
        goto LAB_0c3055f8;
      }
      uVar4 = *(ushort *)(iVar2 + 0x1e) | 0x2000;
    }
    *(ushort *)(iVar2 + 0x1e) = uVar4;
  }
  else {
LAB_0c3055f8:
    param_3 = -0x16;
  }
  return param_3;
}


