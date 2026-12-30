// FUN_0c0e9c78 @ 0xc0e9c78  (thumb)

undefined4 FUN_0c0e9c78(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb24f10,0x503,0);
  }
  else {
    iVar1 = FUN_0c126cd4(0x100);
    if (iVar1 != 0) {
      uVar2 = 0x2cb31d9c;
      if ((char)param_1[2] != '\0') {
        uVar2 = 0x2cb3fc64;
      }
      FUN_0c12a8bc(iVar1,0x100,0x2cb24f74,*(undefined4 *)(*param_1 * 8 + 0x2ccbe748),uVar2,param_2);
      uVar2 = FUN_0c0e9b74(param_1,iVar1,*(undefined4 *)(*param_1 * 8 + 0x2ccbe744));
      FUN_0c126d28(iVar1);
      return uVar2;
    }
  }
  return 0xfffffff4;
}


