// FUN_0c5fa07a @ 0xc5fa07a  (thumb)

undefined4 FUN_0c5fa07a(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_r3;
  undefined2 unaff_r4;
  undefined8 uVar5;
  
  uVar1 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar1,0x2cc4525c);
  uVar5 = FUN_0ca48078(1);
  iVar2 = (int)uVar5;
  *(undefined2 *)(in_r3 + (int)((ulonglong)uVar5 >> 0x20)) = unaff_r4;
  uVar1 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar1,0x2cc45294);
  uVar1 = FUN_0ca48078(1);
  *(short *)(iVar2 * 2) = (short)uVar5;
  iVar2 = FUN_0ca1d280(0x2cc452b8,0x402);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar1 = 0x2cc452d8;
  }
  else {
    iVar3 = FUN_0ca655f0(iVar2,uVar1,0xc,0);
    uVar1 = FUN_0ca1d30c(iVar2);
    if (-1 < iVar3) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_0ca40254(uVar1);
    uVar1 = 0x2cc45304;
    iVar2 = iVar3;
  }
  FUN_0ca4ef40(3,0,uVar1,0x2cc452d0,0x2cdc472c,iVar2,*puVar4);
  return 0xffffffff;
}


