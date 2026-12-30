// FUN_0c37eb58 @ 0xc37eb58  (thumb)

void FUN_0c37eb58(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c130d20(param_1,0x2cb747a4);
  uVar1 = uRam2cd46468;
  iVar2 = *(int *)(unaff_r4 + 0x14);
  if (-1 < iVar2) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 4) = 0x2b;
    FUN_0c2297a0(iVar2,unaff_r7 + 4,uVar1);
  }
  return;
}


