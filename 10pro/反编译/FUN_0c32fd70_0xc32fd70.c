// FUN_0c32fd70 @ 0xc32fd70  (thumb)

int FUN_0c32fd70(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return -1;
  }
  if (param_2 << 0x1f < 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 3;
  }
  iVar1 = FUN_0c110a98(param_1,uVar3,0x1b6,param_2 << 0x1f,param_4);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c32fd4c(3,0x2cb6249c,param_1,uVar3);
    return -1;
  }
  return iVar1;
}


