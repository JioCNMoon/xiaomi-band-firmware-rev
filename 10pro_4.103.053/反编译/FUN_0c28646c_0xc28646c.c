// FUN_0c28646c @ 0xc28646c  (thumb)

undefined4 FUN_0c28646c(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2cbe685c,0x3b5,param_2,param_3);
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == 0)) || (param_4 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = ps_record_2(0xf4,1);
    if (iVar1 != 0) {
      FUN_0ca4ecfc(iVar1 + 0xa0,param_3,0x40);
      param_2[1] = param_4;
      *(int **)(iVar1 + 0xf0) = param_2;
      *param_2 = iVar1;
      *(undefined1 *)(param_2 + 2) = 0;
      *(int *)(iVar1 + 0xe4) = iVar1 + 0xe4;
      *(int *)(iVar1 + 0xe8) = iVar1 + 0xe4;
      *(undefined1 *)(iVar1 + 0xe0) = 0;
      piVar2 = (int *)FUN_0ca57fd4(0x30);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar1;
        FUN_0c27ec14(param_1,iVar1 + 8,0);
        FUN_0c27ef30(piVar2,iVar1 + 8,0x2cbe6888,0xc286125);
        return 0;
      }
    }
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}


