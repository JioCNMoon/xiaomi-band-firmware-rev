// FUN_0c112954 @ 0xc112954  (thumb)

int FUN_0c112954(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *apiStack_24 [2];
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_0c126cd4(0x100);
  if (iVar1 == 0) {
LAB_0c112a16:
    iVar2 = -0xc;
  }
  else {
    if ((*(ushort *)(iVar3 + 0xe) & 0xf) == 3) {
      iVar2 = *(int *)(iVar3 + 0x10);
      if (((iVar2 == 0) || (*(code **)(iVar2 + 0x3c) == (code *)0x0)) ||
         (*(int *)(iVar2 + 0x44) == 0)) {
        iVar2 = -0x26;
      }
      else {
        iVar2 = (**(code **)(iVar2 + 0x3c))(iVar3,param_2,apiStack_24);
        if (-1 < iVar2) {
          *apiStack_24[0] = iVar3;
          goto LAB_0c1129a4;
        }
      }
    }
    else {
      apiStack_24[0] = (int *)screen_init(0xc);
      if (apiStack_24[0] == (int *)0x0) {
        FUN_0c126d28(iVar1);
        goto LAB_0c112a16;
      }
      *apiStack_24[0] = iVar3;
      apiStack_24[0][2] = *(int *)(iVar3 + 8);
      FUN_0c0fa04c();
LAB_0c1129a4:
      FUN_0c0fa610(iVar3,iVar1,0x100);
      iVar2 = FUN_0c12a874(apiStack_24[0] + 1,0x2cb272e8,iVar1,param_2);
      if (iVar2 < 0) {
        apiStack_24[0][1] = 0;
        FUN_0c126d28(iVar1);
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x10) = 0x200c8508;
      *(int **)(param_1 + 0x14) = apiStack_24[0];
      FUN_0c0fa04c();
    }
    FUN_0c126d28(iVar1);
  }
  return iVar2;
}


