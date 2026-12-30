// FUN_0c56d050 @ 0xc56d050  (thumb)

void FUN_0c56d050(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    uVar1 = (uint)*(byte *)(iVar2 + 8);
    if (uVar1 == 0) {
      uStack_1c = 0xa03;
      uStack_24 = uVar1;
      uStack_20 = uVar1;
      uStack_18 = uVar1;
      uStack_14 = uVar1;
      if (cRam2011d17c == '\x02') {
        FUN_0c5728c4(&uStack_24);
      }
      uVar1 = (uint)*(byte *)(iVar2 + 8);
    }
    FUN_0c130d20(6,0x2cbda994,0x2cbdac74,0x2cd37cf0,uVar1);
  }
  return;
}


