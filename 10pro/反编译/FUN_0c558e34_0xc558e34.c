// FUN_0c558e34 @ 0xc558e34  (thumb)

void FUN_0c558e34(void)

{
  int iVar1;
  int *unaff_r7;
  
  FUN_0c5556a4(4);
  iVar1 = FUN_0c555710();
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbd5adc,0x2cbd4ddc,0x2cd36b98);
    FUN_0c5557ac();
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cbd4ddc);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(1);
  FUN_0c9e447c(0x1e,*unaff_r7 - iRam2011cc58,uRam2011cc68,uRam2011cc6c);
  return;
}


