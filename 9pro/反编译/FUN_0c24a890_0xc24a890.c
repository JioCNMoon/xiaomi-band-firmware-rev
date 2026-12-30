// FUN_0c24a890 @ 0xc24a890  (thumb)

int FUN_0c24a890(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 2) {
    uVar1 = 0x2c6a3e10;
  }
  else if (param_1 == 3) {
    uVar1 = 0x2c6ac702;
  }
  else if (param_1 == 1) {
    uVar1 = 0x2c6ac6e2;
  }
  else {
    uVar1 = 0x2c6ac6c0;
  }
  iVar2 = FUN_0c417d44(uVar1,param_2 == 1);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  FUN_0c06b0e8(4,0x2c6ac745,0x2c68b424,0x2c6ad714,param_1,param_2 == 1,iVar2);
  return iVar2;
}


