// FUN_0c95ffcc @ 0xc95ffcc  (thumb)

int FUN_0c95ffcc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  uVar1 = param_1[0x2a];
  switch(puVar3[1]) {
  case 0:
    iVar2 = FUN_0c95fe3c(uVar1,0x2c,0x7f,0x80);
    uVar1 = puVar3[1];
    goto joined_r0x0c95fff8;
  case 1:
    iVar2 = FUN_0c95fe3c(uVar1,0x2c,0xbf,0x40);
    break;
  case 2:
    iVar2 = FUN_0c95fe3c(uVar1,0x2c,0xdf,0x20);
    break;
  case 3:
    iVar2 = FUN_0c95fe3c(uVar1,0x29,0x7f,0x80);
    break;
  case 4:
    iVar2 = FUN_0c95fe3c(uVar1,0x2a,0x7f,0x80);
    break;
  case 5:
    iVar2 = FUN_0c95fe3c(uVar1,0x27,0x7f,0x80);
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccecf68,0x2ce0e250,0x2cbd7260,puVar3[1]);
    iVar2 = -0x16;
    goto LAB_0c95fffc;
  }
  uVar1 = puVar3[1];
joined_r0x0c95fff8:
  if (-1 < iVar2) {
    FUN_0ca4ef40(6,0,0x2ccecfbc,0x2ce0e250,0x2cbd7260,*puVar3,uVar1);
    return iVar2;
  }
LAB_0c95fffc:
  FUN_0ca4ef40(3,0,0x2ccecf90,0x2ce0e250,0x2cbd7260,puVar3[1],iVar2);
  return iVar2;
}


