// FUN_0c1cb208 @ 0xc1cb208  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1cb208(int param_1,int param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  
  uVar2 = param_2 - 1;
  pcVar3 = (char *)(param_1 >> (uVar2 & 0xff) & 1);
  if (pcVar3 == (char *)0x0) {
    FUN_0c1d97ec(3,0x2c6819e5,0xc1,0x2c682149,_tv_remote_control,0x2c681a0b);
    uVar5 = FUN_0c064b8a(0x2c6819e5,0xc1);
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    param_1 = (int)uVar5;
    param_3 = pcVar3;
  }
  do {
    uVar1 = uVar2 & 0xff;
    bVar4 = uVar2 != 0;
    uVar2 = uVar2 - 1;
    *param_3 = (char)(((param_1 >> uVar1) << 0x1f) >> 0x1f);
    param_3 = param_3 + 1;
  } while (bVar4);
  return;
}


