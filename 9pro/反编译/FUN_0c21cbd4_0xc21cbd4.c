// FUN_0c21cbd4 @ 0xc21cbd4  (thumb)

int FUN_0c21cbd4(int *param_1)

{
  int iVar1;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];
  
  if (param_1[3] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0c1ba580(auStack_18,param_1[3] + 0x14);
      FUN_0c1ba580(auStack_20,*param_1 + 0x14);
      iVar1 = FUN_0c1d7bd4(auStack_18,auStack_20,0);
    }
  }
  return iVar1;
}


