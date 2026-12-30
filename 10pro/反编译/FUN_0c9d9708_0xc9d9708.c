// FUN_0c9d9708 @ 0xc9d9708  (thumb)

void FUN_0c9d9708(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  for (piVar1 = (int *)func_0x0ca00c98(0x200eb8f4); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0ca00fb8(0x200eb8f4,piVar1)) {
    if (iVar3 == *piVar1) {
      iVar2 = piVar1[0x2b];
      iVar3 = *piVar1;
      FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,iVar3,iVar2);
      if (piVar1[0x2b] < 0) {
        FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,iVar3,iVar2);
      }
      else {
        FUN_0c9e0b78();
        piVar1[0x2b] = -1;
        *(byte *)(piVar1 + 0x2c) = *(byte *)(piVar1 + 0x2c) & 0xfd;
      }
      if (((piVar1[5] == 0) || (param_1[5] == 0)) || (iVar3 = func_0x0ca00a48(), iVar3 != 0)) {
        FUN_0c9d6f94(piVar1);
      }
      break;
    }
  }
  iVar3 = func_0x0ca00c98(0x200eb8f4);
  do {
    if (iVar3 == 0) {
LAB_0c9d97aa:
      FUN_0c9d6f00(param_1);
      piVar1 = (int *)func_0x0ca00d88(0x200eb8f4);
      if ((piVar1 != (int *)0x0) && (param_1 == piVar1)) {
        if (param_1[8] == 0) {
          if (iRam2014016c != 0) {
            FUN_0c130d20(6,0x2ccb4f44,0x2cb96930,0x2cdbf6dc);
            FUN_0c9b3aec(0x2cb96930,200);
            FUN_0c9b2acc(iRam2014016c);
            iRam2014016c = 0;
          }
        }
        else {
          FUN_0c9d76e4(param_1[8],((uint)*(byte *)((int)param_1 + 0x25) << 0x19) >> 0x1f,
                       *(byte *)((int)param_1 + 0x26) & 1);
        }
      }
      FUN_0c130d20(6,0x2ccb58f8,0x2cb96930,0x2cdbf59c,*param_1);
      FUN_0c9d7d30(param_1);
      FUN_0c9d70c4(param_1);
      FUN_0c9d7394(param_1,0);
      return;
    }
    if (*(byte *)(iVar3 + 0xc) < *(byte *)(param_1 + 3)) {
      func_0x0ca009b0(0x200eb8f4,param_1,iVar3);
      goto LAB_0c9d97aa;
    }
    iVar3 = func_0x0ca00fb8(0x200eb8f4);
  } while( true );
}


