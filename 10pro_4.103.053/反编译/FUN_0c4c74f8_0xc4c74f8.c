// FUN_0c4c74f8 @ 0xc4c74f8  (thumb)

undefined8 FUN_0c4c74f8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)uRam20103efc;
  uVar4 = FUN_0c4c1a10();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  puVar1 = (undefined4 *)uVar4;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[0x1a] != 0) {
      iVar2 = FUN_0c280a18(puVar1 + 2);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc1ef98,0xd7,iVar2);
        return 0x600000000;
      }
      FUN_0c4c7bf8(puVar1 + 0x1a);
      FUN_0ca4ef40(6,0,0x2cc1efc0,0xdb,uVar5);
      uVar3 = extraout_r1;
    }
    FUN_0c4c794c(param_1,uVar3,*in_stack_00000004,in_stack_00000004[1],puVar1 + 0x1a);
    *puVar1 = 0;
    iVar2 = FUN_0c280bc0(puVar1 + 2,&UNK_0c4c77cd,0,0,10000);
    if (-1 < iVar2) {
      FUN_0ca4ef40(7,0,0x2cc1f030,0xe5);
      return 0x100000001;
    }
    FUN_0ca4ef40(3,0,0x2cc1f00c,0xe2);
  }
  return 0x600000000;
}


