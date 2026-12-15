// FUN_0c9e669c @ 0xc9e669c  (thumb)

undefined4 FUN_0c9e669c(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined8 uVar4;
  
  iVar2 = 0;
  uVar4 = FUN_0ca3dfe4(0x2ccf6694,0xbf);
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 + 0x68) = unaff_r4;
  pcVar3 = *(code **)(iVar2 + 8);
  if ((pcVar3 != (code *)0x0) && (pcVar3 != (code *)0xc9e66b1)) {
    (*pcVar3)((int)uVar4,uVar1,0);
    FUN_0c9e027c(0);
    FUN_0c9e01fc(0);
    return 0;
  }
  if ((int)uVar4 != 0x41) {
    FUN_0c0c17bc(0x400000);
    FUN_0ca631e4(0x2ccf6694,0xe7,0x2ccf66bc,uVar1,1);
    return 0;
  }
  FUN_0c0c17bc(0x1000000);
  FUN_0ca6bff0(0x2012d648,0,1000000,0,0xc9e669d,0);
  return 0;
}


