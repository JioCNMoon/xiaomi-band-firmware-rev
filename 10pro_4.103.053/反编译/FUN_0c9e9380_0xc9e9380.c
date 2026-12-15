// FUN_0c9e9380 @ 0xc9e9380  (thumb)

int FUN_0c9e9380(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  
  if ((param_1 == 0) || (unaff_r4 = param_2, param_2 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf6a9c,0x2f9,0);
LAB_0c9e9428:
    FUN_0ca3dfe4(0x2ccf6a9c,0x2fd,0);
    param_2 = unaff_r4;
    param_1 = unaff_r6;
LAB_0c9e9434:
    iVar2 = FUN_0ca57fd4(unaff_r5 << 2);
    bVar1 = true;
    param_2[0x11] = iVar2;
    if (iVar2 != 0) {
LAB_0c9e93ea:
      iVar2 = FUN_0c9ffbfc(param_1,0x2ce25100,0x124,param_2);
      if (-1 < iVar2) {
        func_0x0cbbb510(param_2[0x10],0,(short)param_2[0x12]);
        return iVar2;
      }
      FUN_0c9ef2d8(0x103,0,0x3947df18,0x2ce250b8,param_1,iVar2);
      if (unaff_r10 != 0) {
        FUN_0ca57f88(param_2[0x10]);
      }
      if (bVar1) {
        FUN_0ca57f88(param_2[0x11]);
      }
      FUN_0ca67c64(unaff_r9);
      FUN_0ca67c64(unaff_r8);
      return iVar2;
    }
    if (unaff_r10 == 0) goto LAB_0c9e944a;
  }
  else {
    if (((undefined4 *)*param_2 == (undefined4 *)0x0) ||
       (pcVar3 = *(code **)*param_2, pcVar3 == (code *)0x0)) goto LAB_0c9e9428;
    iVar2 = (*pcVar3)(param_2,0x2ce250f4);
    if (iVar2 < 0) {
      return iVar2;
    }
    unaff_r9 = param_2 + 0xb;
    *(undefined1 *)(param_2 + 2) = 0;
    unaff_r8 = param_2 + 3;
    FUN_0ca46190(unaff_r9,0);
    FUN_0ca42574(unaff_r8);
    if (*(code **)(*param_2 + 4) != (code *)0x0) {
      (**(code **)(*param_2 + 4))(param_2);
      unaff_r5 = (uint)*(ushort *)(param_2 + 0x12);
      if (unaff_r5 == 0) {
        unaff_r5 = 8;
        *(undefined2 *)(param_2 + 0x12) = 8;
      }
      if (param_2[0x10] == 0) {
        iVar2 = FUN_0ca57fd4(unaff_r5);
        unaff_r10 = 1;
        param_2[0x10] = iVar2;
        if (iVar2 == 0) {
          FUN_0c9ef2d8(0x103,0,0x3947df18,0x2ce250e0,param_1,0xfffffff4);
          return -0xc;
        }
      }
      else {
        unaff_r10 = 0;
      }
      if (param_2[0x11] != 0) {
        bVar1 = false;
        goto LAB_0c9e93ea;
      }
      goto LAB_0c9e9434;
    }
    FUN_0ca3dfe4(0x2ccf6a9c,0x311);
  }
  FUN_0ca57f88(param_2[0x10]);
LAB_0c9e944a:
  FUN_0c9ef2d8(0x103,0,0x3947df18,0x2ce250cc,param_1,0xfffffff4);
  return -0xc;
}


