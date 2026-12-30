// FUN_0c555530 @ 0xc555530  (thumb)

undefined4 FUN_0c555530(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c130d20(3,0x2cbd4ba0,0x2cbd4ddc,0x2cd36478);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_0c130d20(3,0x2cbd4b00,0x2cbd4ddc,0x2cd36478);
  }
  else {
    iVar2 = __runApplicationExt(param_1);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4c7a40(0xe0);
      if (iVar2 != 0) {
        func_0x0c4c9520(iVar2,0,0xe0);
        FUN_0c130ab8(iVar2,param_1,0x40);
        iVar4 = iVar2 + 0x40;
        FUN_0c130ab8(iVar4,param_2);
        FUN_0c130d20(6,0x2cbd4be4,0x2cbd4ddc,0x2cd36478,iVar4);
        iVar1 = iRam2011c67c;
        *(undefined4 *)(iVar2 + 0x80) = uRam2011cb2c;
        iVar3 = iVar2;
        if (iVar1 != 0) {
          do {
            iVar3 = iVar1;
            iVar1 = *(int *)(iVar3 + 0xdc);
          } while (*(int *)(iVar3 + 0xdc) != 0);
          *(int *)(iVar3 + 0xdc) = iVar2;
          *(int *)(iVar2 + 0xd8) = iVar3;
          iVar3 = iRam2011c67c;
        }
        iRam2011c67c = iVar3;
        FUN_0c5565a0(iVar2,iVar2 + 0x80,iVar2 + 0x84,iVar2 + 0x88,iVar4);
        FUN_0c130d20(6,0x2cbd4bfc,0x2cbd4ddc,0x2cd36478,param_1);
        return 0;
      }
      FUN_0c130d20(3,0x2cbd49b8,0x2cbd4ddc,0x2cd36478);
    }
    else {
      FUN_0c130d20(4,0x2cbd4bc8,0x2cbd4ddc,0x2cd36478);
    }
  }
  return 0xffffffff;
}


