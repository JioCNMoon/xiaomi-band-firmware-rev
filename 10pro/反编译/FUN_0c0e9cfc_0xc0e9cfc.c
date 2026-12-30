// FUN_0c0e9cfc @ 0xc0e9cfc  (thumb)

int FUN_0c0e9cfc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c126cd4(0x100);
  if (iVar1 != 0) {
    uVar5 = 0x2cb31d9c;
    uVar3 = *(undefined4 *)(*param_1 * 8 + 0x2ccbe748);
    if ((char)param_1[2] != '\0') {
      uVar5 = 0x2cb3fc64;
    }
    FUN_0c12a8bc(iVar1,0x100,0x2cb24f74,uVar3,uVar5,param_2);
    iVar4 = param_1[7];
    if (iVar4 == 0) {
      FUN_0c124180(0x2cb24f10,0x5bd,0);
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      uVar3 = FUN_0c1252e8();
      FUN_0c130ab8(0x74,uVar3,0x60);
      uRam0000000c = *(undefined4 *)(iVar1 + 4);
      iRam00000000 = iVar1;
      iVar1 = FUN_0c0eff60();
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0c126a00(uVar5);
      aod_alarm_cb(0);
      return iVar1;
    }
    FUN_0c0effb4(iVar1);
    FUN_0c126a00(iVar4 + 0x58);
    iVar2 = FUN_0c12638c(iVar4 + 0x44);
    if (iVar2 != 0) {
      FUN_0c126314(iVar4 + 0x44);
      FUN_0c126314(iVar4 + 0x30);
    }
    aod_alarm_cb(iVar4);
    iVar1 = FUN_0c126d28(iVar1);
  }
  return iVar1;
}


