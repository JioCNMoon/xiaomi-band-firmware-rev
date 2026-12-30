// FUN_0c829178 @ 0xc829178  (thumb)

void FUN_0c829178(int *param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = uRam2013cfb8 & 1;
  if ((uVar3 == 0) && (iVar2 = FUN_0c6895dc(0x2013cfb8), iVar2 != 0)) {
    uRam2013cfbc = 0x2013cfc0;
    uRam2013cfc0 = uVar3;
    uRam2013cfc4 = uVar3;
    uRam2013cfc8 = uVar3;
    uRam2013cfcc = uVar3;
    uRam2013cfd0 = uVar3;
    FUN_0c68871c(0x2013cfbc,&UNK_0c8e86d1,0x200c8944);
    FUN_0c689614(0x2013cfb8);
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  uVar1 = FUN_0c828b84(0x2013cfbc,param_2);
  (**(code **)(*param_1 + 0x10))(param_1,uVar1);
  return;
}


