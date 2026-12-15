// FUN_0c57bb2c @ 0xc57bb2c  (thumb)

int * FUN_0c57bb2c(int *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uStack_18;
  uint uStack_14;
  
  bVar1 = *param_2;
  piVar2 = param_1;
  if ((bVar1 == 0) && (param_2[1] == 3)) {
    FUN_0ca4ef40(6,0,0x2cc32e08,0x2cc34040);
    FUN_0c570614(param_1,0x29);
    FUN_0c570614(param_1,0x2a);
    FUN_0c570614(param_1,0x2b);
    (**(code **)(*param_1 + 0x40))(param_1,param_1 + 6);
    (**(code **)(*param_1 + 0x40))(param_1,param_1 + 0x12);
    (**(code **)(*param_1 + 0x40))(param_1,param_1 + 0x1e);
    if (-1 < param_1[5]) {
      uStack_18 = 0x2c;
      uStack_14 = (uint)bVar1;
      FUN_0c287554(param_1[5],&uStack_18,uRam2ce0a79c);
    }
    piVar2 = (int *)FUN_0c57b8c4(param_1,0);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)param_1[4], -1 < (int)piVar2)) {
      piVar2 = (int *)FUN_0ca2a76c(piVar2,param_1 + 0x2a,uRam2ce06870);
      if (-1 < (int)piVar2) {
        return piVar2;
      }
      piVar2 = (int *)FUN_0ca40254();
      return (int *)-*piVar2;
    }
  }
  return piVar2;
}


