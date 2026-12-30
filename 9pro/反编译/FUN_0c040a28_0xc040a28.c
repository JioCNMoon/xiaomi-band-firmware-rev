// FUN_0c040a28 @ 0xc040a28  (thumb)

int FUN_0c040a28(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  iVar2 = param_4;
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0x10), iVar2 != 0)) goto LAB_0c040a42;
  uVar1 = 0xea;
  while( true ) {
    while( true ) {
      FUN_0c064b8a(0x2c5d9cd8,uVar1,0);
LAB_0c040a42:
      puVar4 = *(undefined4 **)(iVar2 + 0x1c);
      if (puVar4 != (undefined4 *)0x0) break;
      uVar1 = 0xee;
    }
    iVar2 = ftp_entry_path(puVar4 + 1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = 0x2101;
    if (param_2 != 0x2101) break;
    if (param_3 != (undefined4 *)0x0) {
      pcVar3 = (code *)**(undefined4 **)*puVar4;
      iVar2 = (*pcVar3)((undefined4 *)*puVar4,*param_3,param_3[1],pcVar3,param_4);
LAB_0c040a6e:
      FUN_0c069e8c(puVar4 + 1);
      return iVar2;
    }
    uVar1 = 0x109;
  }
  if (param_2 == 0x2102) {
    iVar2 = (**(code **)(*(int *)*puVar4 + 4))();
  }
  else {
    iVar2 = -0x19;
  }
  goto LAB_0c040a6e;
}


