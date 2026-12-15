// FUN_0c3e2c70 @ 0xc3e2c70  (thumb)

int FUN_0c3e2c70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c9c1e5c(0x238);
  if (iVar1 != 0) {
    FUN_0c41b664(iVar1,param_1);
  }
  piVar2 = (int *)FUN_0c390e4c();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_0c9c1e5c(0x10);
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[3] = 0;
    }
    FUN_0c390e64(piVar2);
    iVar5 = FUN_0c4beb14();
    piVar2[1] = iVar5;
  }
  *piVar2 = iVar1;
  func_0x0c5974a8();
  uVar3 = func_0x0c596590();
  func_0x0c5974a8();
  uVar4 = func_0x0c5964c8();
  *(undefined4 *)(iVar1 + 0x220) = uVar3;
  *(undefined4 *)(iVar1 + 0x224) = uVar4;
  func_0x0c5974a8();
  uVar3 = func_0x0c596590();
  func_0x0c5974a8();
  uVar4 = func_0x0c5964c8();
  *(undefined4 *)(iVar1 + 0x218) = uVar3;
  *(undefined4 *)(iVar1 + 0x21c) = uVar4;
  uVar3 = FUN_0c393820();
  *(undefined4 *)(iVar1 + 0x228) = uVar3;
  return iVar1;
}


