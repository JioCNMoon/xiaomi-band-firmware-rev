// FUN_0c7df12c @ 0xc7df12c  (thumb)

void FUN_0c7df12c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0ca4ef40(6,0,0x2cca3a18,0x2cc946f0,0x2cde745c);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc946f0,0x2cde745c);
  }
  else {
    piVar3 = piRam20112220;
    if (piRam20112220 == (int *)0x0) {
      piVar2 = (int *)func_0x0c596910(0x54);
      piRam20112220 = piVar2;
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc946f0,0x2cde745c);
        return;
      }
      iVar1 = FUN_0c793128();
      piVar3 = piRam20112220;
      piVar2[0xb] = iVar1;
      *(undefined1 *)(piVar3 + 0xc) = 0;
    }
    iVar1 = piVar3[0xb];
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde745c);
    }
    else {
      *piVar3 = param_2;
      iVar1 = (**(code **)(iVar1 + 0x28))(iVar1,0,param_2);
      piVar2 = piRam20112220;
      piVar3[0xf] = iVar1;
      iVar1 = piVar2[0xb];
      iVar1 = (**(code **)(iVar1 + 0x2c))(iVar1,0,param_2);
      piVar3 = piRam20112220;
      piVar2[0x10] = iVar1;
      iVar1 = piVar3[0xb];
      iVar1 = (**(code **)(iVar1 + 0x30))(iVar1,0,param_2);
      piVar2 = piRam20112220;
      piVar3[0x11] = iVar1;
      iVar1 = piVar2[0xb];
      iVar1 = (**(code **)(iVar1 + 0x34))(iVar1,0,param_2);
      piVar3 = piRam20112220;
      piVar2[0x12] = iVar1;
      iVar1 = piVar3[0xb];
      iVar1 = (**(code **)(iVar1 + 0x3c))(iVar1,0,param_2);
      piVar2 = piRam20112220;
      piVar3[0x13] = iVar1;
      iVar1 = piVar2[0xb];
      iVar1 = (**(code **)(iVar1 + 0x44))(iVar1,0,param_2);
      piVar3 = piRam20112220;
      piVar2[0x14] = iVar1;
      piVar2 = piVar3;
      if (piVar3 == (int *)0x0) {
        iVar1 = 0;
      }
      else if ((undefined4 *)piVar3[0x12] == (undefined4 *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = func_0x0c596428(*(undefined4 *)piVar3[0x12]);
        piVar2 = piRam20112220;
      }
      piVar3[0xd] = iVar1;
      piVar2[2] = (int)&UNK_0c7e0175;
      piVar2[3] = (int)&UNK_0c7e0385;
      piVar2[4] = (int)&UNK_0c7e02e9;
      piVar2[6] = (int)&UNK_0c7df43d;
      piVar2[7] = (int)&UNK_0c7df90d;
      piVar2[8] = (int)&UNK_0c7df975;
      FUN_0ca4ef40(6,0,0x2cca3a38,0x2cc946f0,0x2cde745c);
      (**(code **)(piRam20112220[0xb] + 0xc))(piRam20112220[0xb],0);
      (**(code **)(piRam20112220[0xb] + 0x24))(piRam20112220[0xb],&UNK_0c7df83d,param_2,0);
      *(undefined1 *)(piRam20112220 + 0xc) = 1;
      FUN_0ca4ef40(6,0,0x2cca3a54,0x2cc946f0,0x2cde745c);
    }
  }
  return;
}


