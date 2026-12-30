// FUN_0c62067c @ 0xc62067c  (thumb)

bool FUN_0c62067c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  char in_ZR;
  longlong lVar3;
  
  if (((in_ZR == '\0') && (iVar2 = FUN_0c67e3b8(), iVar2 != 0)) &&
     (iVar2 = FUN_0c67e390(), iVar2 != 0)) {
    lVar3 = _fusion_center_update_device();
    bVar1 = lVar3 == CONCAT44(unaff_r4,unaff_r6);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


