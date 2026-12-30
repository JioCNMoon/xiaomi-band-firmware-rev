// FUN_0c06ffec @ 0xc06ffec  (thumb)

void FUN_0c06ffec(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (0xc < param_2 - 4U)) {
    uVar4 = FUN_0c064b8a(0x2c5e5b46,0x1f9,0);
  }
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  bVar3 = (int)*(char *)(iVar1 + 5) != uVar2;
  if (bVar3) {
    *(char *)(iVar1 + 5) = (char)((ulonglong)uVar4 >> 0x20);
    uVar2 = uVar2 & 0xff;
  }
  if (bVar3) {
    *(char *)(iVar1 + 0x27) = (char)uVar2;
    *(char *)(iVar1 + 0x28) = (char)uVar2;
  }
  return;
}


