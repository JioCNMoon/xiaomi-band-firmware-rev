// FUN_0c681560 @ 0xc681560  (thumb)

undefined8 FUN_0c681560(void)

{
  int iVar1;
  int unaff_r10;
  undefined8 uVar2;
  
  FUN_0c682834();
  uVar2 = FUN_0c685600();
  uVar2 = fusion_center_subscribe_all
                    ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xfefa39ef,0x3fe62e42);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (unaff_r10 < 1) {
    iVar1 = iVar1 + -0x80000000;
  }
  return CONCAT44(iVar1,(int)uVar2);
}


