// FUN_0c0e948c @ 0xc0e948c  (thumb)

undefined4 FUN_0c0e948c(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = weatherCurrentChanceOfRain(0x2c75a10d,param_1,param_2,*param_3);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c641a85,0x2c640109,0x2c645e1a,param_1);
    uVar2 = 2;
  }
  else {
    *param_3 = (short)iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


