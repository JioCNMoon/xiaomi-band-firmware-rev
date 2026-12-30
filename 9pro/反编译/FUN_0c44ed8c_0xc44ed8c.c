// FUN_0c44ed8c @ 0xc44ed8c  (thumb)

void FUN_0c44ed8c(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  iVar4 = (int)*(char *)(param_1 + 1);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
    uVar2 = 0x2c5db3fe;
  }
  else {
    uVar2 = 0x2c764a05;
  }
  FUN_0c068350(&uStack_20,0x10,uVar2,iVar4);
  bVar1 = *(byte *)((int)param_1 + 6);
  uVar3 = bVar1 & 3;
  if ((bVar1 & 3) == 0) {
    uVar2 = 0x2c6bb27d;
  }
  else if (uVar3 == 1) {
    uVar2 = 0x2c6ba1d2;
  }
  else {
    uVar2 = 0x2c5dc876;
    if (uVar3 != 2) {
      uVar2 = 0;
    }
  }
  FUN_0c068350(param_2,0x100,0x2c779e50,&uStack_20,*param_1,((uint)bVar1 << 0x19) >> 0x1b,uVar2,
               *(undefined1 *)((int)param_1 + 5));
  return;
}


