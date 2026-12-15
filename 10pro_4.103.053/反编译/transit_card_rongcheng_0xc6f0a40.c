// transit_card_rongcheng @ 0xc6f0a40  (thumb)

int transit_card_rongcheng(void)

{
  int iVar1;
  
  if ((iRam20109abc != 0) && (*(undefined4 **)(iRam20109abc + 4) != (undefined4 *)0x0)) {
    iVar1 = (*(code *)**(undefined4 **)(iRam20109abc + 4))();
    if (0x13 < iVar1) {
      iVar1 = 0x14;
    }
    return iVar1 + 1;
  }
  return 1;
}


