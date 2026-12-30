// FUN_0c4297d8 @ 0xc4297d8  (thumb)

void FUN_0c4297d8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cb93a40,0x2cb9406c,0x2cd1de68);
  FUN_0c9b2acc(uRam2010ed68);
  backOut(&UNK_0c4ea2b9);
  uRam2010ed6c = 0;
  FUN_0c52b1e0();
  if (uRam200cf694 != 0 || uRam200cf694 < (5 < uRam200cf690)) {
    generate_other_slots_config();
    uRam200cf690 = 5;
    uRam200cf694 = 0;
  }
  if (iRam2010edc8 != 0) {
    func_0x0c4c8c08();
    iRam2010edc8 = 0;
  }
  uVar2 = uRam2010ed64;
  iVar1 = iRam2010ed60;
  uStack_20 = 7;
  uStack_1c = 0;
  uRam2010edcc = 0;
  iVar3 = FUN_0c131664();
  FUN_0c9e447c(0x33,iVar3 - iRam2010ed60,iVar1,uVar2,iVar3 - iRam2010ed60,&uStack_20,2);
  return;
}


