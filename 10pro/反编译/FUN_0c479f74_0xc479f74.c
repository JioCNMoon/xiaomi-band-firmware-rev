// FUN_0c479f74 @ 0xc479f74  (thumb)

void FUN_0c479f74(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = param_1[0xe];
    param_1[6] = 0;
    func_0x0c4c8980(0x201113dc,0,0x20);
    FUN_0c12a8bc(0x201113dc,0x20,0x2cb24eb8,0x2cba2d94,uVar2);
    FUN_0c475c50(0x201113dc,param_1,0x48);
    FUN_0c130d20(4,0x2cba3234,0x2cba48a8,0x2cd22cdc,*(undefined1 *)(param_1 + 2),param_1[1],*param_1
                 ,*(undefined1 *)(param_1 + 10),param_1[5]);
    if (((*(char *)(param_1 + 2) == '\0') && (*(char *)(param_1 + 10) == '\x01')) &&
       (iVar1 = FUN_0c477854(param_1), iVar1 != 0)) {
      FUN_0c478258();
    }
    return;
  }
  return;
}


