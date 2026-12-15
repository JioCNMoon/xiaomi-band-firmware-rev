// FUN_0c75b600 @ 0xc75b600  (thumb)

void FUN_0c75b600(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (puRam2010d738 != (undefined4 *)0x0) {
    iVar2 = func_0x0c596490(puRam2010d738[4],1);
    if (iVar2 == 0) {
      func_0x0c597748(puRam2010d738[4]);
      puVar1 = puRam2010d738;
      uVar3 = FUN_0c89e6c8(*puRam2010d738);
      puVar1[4] = uVar3;
    }
    (*(code *)0x1c029299)(puRam2010d738[4],1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb0b4,0x2cc89d10,0x2cc52434);
  return;
}


