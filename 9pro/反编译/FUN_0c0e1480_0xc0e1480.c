// FUN_0c0e1480 @ 0xc0e1480  (thumb)

int FUN_0c0e1480(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    param_2 = FUN_0c064b8a(0x2c63f304,0xb1,0,param_4,param_4);
  }
  if (*(char *)(param_1 + 0x14) == '\x01') {
    uVar2 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x14) != '\x02') {
      FUN_0c0e10e4(2,0x2c64166d,0x2c63f438);
      goto LAB_0c0e14a2;
    }
    uVar2 = 1;
  }
  uVar2 = FUN_0c0e1344(param_2,uVar2);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
LAB_0c0e14a2:
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


