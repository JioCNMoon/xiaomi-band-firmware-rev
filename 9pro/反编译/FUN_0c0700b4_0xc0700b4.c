// FUN_0c0700b4 @ 0xc0700b4  (thumb)

undefined4 FUN_0c0700b4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar6 = FUN_0c064b8a(0x2c5d9eb1,400,0);
  }
  puVar4 = (uint *)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  *puVar4 = 0;
  bVar1 = *(byte *)(iVar2 + 0x18);
  *puVar4 = (uint)bVar1;
  if (*(int *)(iVar2 + 8) == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = 4;
  }
  *puVar4 = bVar1 | uVar5;
  puVar4[1] = (uint)*(byte *)(iVar2 + 4) * 1000;
  uVar3 = FUN_0c4b1864(0);
  *(undefined4 *)(param_2 + 8) = uVar3;
  return 0;
}


