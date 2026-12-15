// FUN_0ca67168 @ 0xca67168  (thumb)

undefined4 FUN_0ca67168(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200b8060;
  if ((iRam200b8060 != 0) && (param_2 != (undefined4 *)0x0)) {
    if (param_1 == 0) {
      *param_2 = *(undefined4 *)(iRam200b8060 + 0x70);
      param_2[1] = *(undefined4 *)(iVar1 + 0x74);
      param_2[2] = *(undefined4 *)(iVar1 + 0x78);
    }
    else {
      iVar2 = FUN_0ca6682c();
      if (iVar2 == 0) {
        return 0xfffffffe;
      }
      if (((*(uint *)(iVar1 + 0x4c) & 3) != 2) && (*(int *)(iVar1 + 8) != *(int *)(iVar2 + 8)))
      goto LAB_0ca671c4;
      *param_2 = *(undefined4 *)(iVar2 + 0x70);
      param_2[1] = *(undefined4 *)(iVar2 + 0x74);
      param_2[2] = *(undefined4 *)(iVar2 + 0x78);
      FUN_0ca668c4(iVar2);
    }
    return 0;
  }
  FUN_0ca3dfe4(0x2ccff214,0x41,0);
LAB_0ca671c4:
  FUN_0ca668c4();
  return 0xfffffff3;
}


