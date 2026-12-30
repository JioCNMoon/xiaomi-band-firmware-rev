// FUN_0c118ddc @ 0xc118ddc  (thumb)

void FUN_0c118ddc(undefined4 param_1,char *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  switch(param_1) {
  case 0:
    FUN_0c118b20();
    break;
  case 1:
    uVar1 = uRam200bbe96 & 0xffdf;
    if (*param_2 == '\0') {
      uVar2 = uRam200bbe96 & 6;
      uRam200bbe98 = 1;
      if ((uRam200bbe96 & 6) == 0) {
        iVar3 = 0x200bbe4c;
        uRam200bbe96 = uVar1;
        while( true ) {
          if (((*(char *)(iVar3 + 0x58) != '\0') && ((uRam200bbf70 & *(uint *)(iVar3 + 0x68)) != 0))
             && ((int)((uint)*(ushort *)(iVar3 + 0x60) << 0x1b) < 0)) {
            *(ushort *)(iVar3 + 0x60) = *(ushort *)(iVar3 + 0x60) & 0xffef;
            if (*(code **)(iVar3 + 0x5c) != (code *)0x0) {
              (**(code **)(iVar3 + 0x5c))(0,param_2);
            }
          }
          iVar3 = iVar3 + 0x14;
          if (uVar2 != 0) break;
          uVar2 = 1;
        }
        FUN_0c114d58(*param_2);
        return;
      }
      uRam200bbe96 = uVar1 | 0x20;
    }
    else {
      uRam200bbe96 = uVar1 | 0x20;
    }
    goto LAB_0c118e26;
  case 5:
    uRam200bbe96 = uRam200bbe96 | 0x60;
LAB_0c118e26:
    FUN_0c476214(0);
    break;
  case 9:
    uRam200bbe98 = 7;
  }
  return;
}


