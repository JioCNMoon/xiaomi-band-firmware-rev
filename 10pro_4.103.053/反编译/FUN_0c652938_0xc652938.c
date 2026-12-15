// FUN_0c652938 @ 0xc652938  (thumb)

undefined4 FUN_0c652938(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c652440();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc55998,0x2cdcaa98);
    uVar2 = 0;
  }
  else {
    uStack_24 = uRam2cdcaaac;
    uStack_20 = uRam2cdcaab0;
    uStack_1c = uRam2cdcaab4;
    uStack_28 = param_1;
    uStack_27 = param_2;
    uVar2 = FUN_0c5f58e4(&uStack_24,&uStack_28);
  }
  return uVar2;
}


