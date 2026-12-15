// FUN_0c85e994 @ 0xc85e994  (thumb)

undefined4 FUN_0c85e994(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 1) {
    if (param_2 == 4) {
      if (param_3 == 1) {
        if ((param_4 != (int *)0x0) && (*param_4 == 2)) {
          FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc788c);
          return 0;
        }
      }
      else if ((param_3 == 2) && ((param_4 == (int *)0x0 || (*param_4 == 0)))) {
        FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc7864);
        FUN_0c62e704(0);
        return 0;
      }
    }
    else if (param_2 == 8) {
      if (param_3 == 1) {
        if ((param_4 != (int *)0x0) && (*param_4 == 6)) {
          iVar2 = param_4[1];
          uVar1 = FUN_0c62d8a4(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x28),
                               *(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x58),
                               *(undefined1 *)(iVar2 + 0x70),*(undefined4 *)(iVar2 + 0x88));
          return uVar1;
        }
      }
      else if ((param_3 == 2) && ((param_4 == (int *)0x0 || (*param_4 == 0)))) {
        FUN_0ca4ef40(6,0,0x2cc4ebe0,0x2cc4e0d8,0x2cdc79a0);
        FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc7980);
        FUN_0c8a991c(0x530002);
        FUN_0c8a991c(0x530003);
        FUN_0c8a991c(0x530004);
        FUN_0c8a991c(0x530005);
        FUN_0c8a991c(0x530006);
        FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc7960);
        FUN_0c8a991c(0x530008);
        FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc793c);
        FUN_0c8a991c(0x53000f);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


