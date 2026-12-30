// FUN_0c48a79c @ 0xc48a79c  (thumb)

undefined4 FUN_0c48a79c(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (iRam20111b90 == 0) {
    FUN_0c124180(0x2cba8340,0xbb,0);
  }
  else if ((param_1 != 0) && (iVar2 = FUN_0c8270e8(iRam20111b90,param_1), iVar2 != 0)) {
    param_2[8] = iVar2;
    param_2[2] = iVar2 + 0x80;
    *param_2 = iVar2;
    param_2[3] = iVar2 + 0xc0;
    param_2[7] = -1;
    param_2[5] = *(int *)(iVar2 + 0x100);
    *(undefined1 *)(param_2 + 6) = *(undefined1 *)(iVar2 + 0x124);
    *(undefined1 *)((int)param_2 + 0x19) = *(undefined1 *)(iVar2 + 0x125);
    uVar1 = *(undefined1 *)(iVar2 + 0x126);
    param_2[4] = iVar2 + 0x10c;
    *(undefined1 *)((int)param_2 + 0x1a) = uVar1;
    iVar2 = FUN_0c48a584(0,param_2);
    param_2[1] = iVar2;
    return 0;
  }
  return 0xffffffff;
}


