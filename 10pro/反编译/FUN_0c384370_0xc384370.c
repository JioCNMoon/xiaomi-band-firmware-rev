// FUN_0c384370 @ 0xc384370  (thumb)

undefined4 FUN_0c384370(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  LE_Advertising_Report(param_1 + 0x1d9);
  (**(code **)(*param_1 + 0x4c))(param_1);
  iVar2 = FUN_0c36741c(param_1 + 0xc,param_1 + 0x1da);
  bVar1 = *(byte *)(param_1[0x1d9] + 0x648);
  if (bVar1 < 0xfe) {
    if (bVar1 < 0xfc) {
      iVar4 = 0x7a;
    }
    else {
      iVar4 = 0x82;
    }
  }
  else if (bVar1 == 0xff) {
    iVar4 = 0x82;
  }
  else {
    iVar4 = 0x7a;
  }
  if (iVar2 != iVar4) {
    iVar2 = param_1[0x196];
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75584,0x2cb71b50,iVar2,*puVar3);
  }
  param_1[0x36] = param_1[0x36] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x4c);
  *(char *)((int)param_1 + 0xdb) = (char)param_1[0x192];
  FUN_0c130d20(6,0x2cb75658,0x2cb71b50);
  if (((char)param_1[0x192] == -3) &&
     (FUN_0c31adb0(0x2cb75668,param_1 + 0x3c,0x2cb31d9c), (char)param_1[0x3c] == '\0')) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75678,0x2cb71b50,*puVar3);
  }
  FUN_0c366bd4(param_1 + 0xc);
  READCARD(param_1 + 2);
  return 1;
}


