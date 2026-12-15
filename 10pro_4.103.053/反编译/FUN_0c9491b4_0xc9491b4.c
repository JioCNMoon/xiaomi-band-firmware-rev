// FUN_0c9491b4 @ 0xc9491b4  (thumb)

undefined4 FUN_0c9491b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = '\x03';
  do {
    iVar1 = FUN_0c9481b0(param_1,1,0x77c,param_1 + 8);
    if ((iVar1 == 0) && (iVar1 = FUN_0c9481b0(param_1,0,0x7fc0,param_1 + 0xc), iVar1 == 0)) {
      if (*(uint *)(param_1 + 8) >> 0x10 == 0xcaca) {
        uVar4 = *(uint *)(param_1 + 8) & 0xffff;
        *(uint *)(param_1 + 8) = uVar4;
        goto LAB_0c949206;
      }
      FUN_0ca545cc(2000);
    }
    else {
      FUN_0ca545cc(1000);
    }
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  uVar4 = *(uint *)(param_1 + 8);
LAB_0c949206:
  FUN_0ca4ef40(0x1104,0,0x2cce59b8,0x2ce0cd50,uVar4);
  FUN_0ca4ef40(0x1104,0,0x2cce59e4,0x2ce0cd50,*(undefined4 *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 0x9217) || (iVar1 == 0x9220)) {
    uVar2 = 0;
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce5a08,0x2ce0cd50,iVar1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


