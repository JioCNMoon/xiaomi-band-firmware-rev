// FUN_0c558d24 @ 0xc558d24  (thumb)

void FUN_0c558d24(void)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_28 [5];
  
  FUN_0c130d20(6,0x2cbd5aa0,0x2cbd4ddc,0x2cd36b98);
  if (iRam2011cc48 != 0) {
    uRam2011cc17 = 0;
    if (iRam2011cc30 != 0) {
      FUN_0c2239dc();
      FUN_0c21b874(iRam2011cc30,&UNK_0c618d15);
      iRam2011cc30 = 0;
    }
    iVar1 = iRam2011cc48;
    if (*(int *)(iRam2011cc48 + 0x50) != 0) {
      func_0x0c4c8c08();
      iVar1 = iRam2011cc48;
      *(undefined4 *)(iRam2011cc48 + 0x50) = 0;
    }
    func_0x0c4c7aa8(iVar1);
    uRam2011cc4c = 0;
    iRam2011cc48 = 0;
    uRam200da600 = 0xffffffff;
    uRam2011cc50 = 0;
    FUN_0c98151c(uRam2011cc44);
    uRam2011cc44 = 0;
    FUN_0c98151c(uRam2011cc40);
    uRam2011cc40 = 0;
    if (iRam2011cc38 != 0) {
      FUN_0c98151c();
      iRam2011cc38 = 0;
    }
    if (iRam2011cc3c != 0) {
      FUN_0c98151c();
      iRam2011cc3c = 0;
    }
    uRam2011cc18 = 0;
    if (iRam2011cc34 == 1) {
      uVar2 = FUN_0c55563c();
      FUN_0c130d20(6,0x2cbd5ab8,0x2cbd4ddc,0x2cd36b98,uVar2);
      FUN_0c55563c();
      FUN_0c5557e4();
      FUN_0c55581c();
      LOG10E(0x14);
      FUN_0c5556a4(4);
    }
    iVar1 = FUN_0c555710();
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cbd5adc,0x2cbd4ddc,0x2cd36b98);
      FUN_0c5557ac();
    }
    SeApi_Set_DefaulCard_lower_layer(0x2cbd4ddc);
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[3] = 0;
    FUN_0c141fe0(1,aiStack_28);
    FUN_0c9e447c(0x1e,aiStack_28[0] - iRam2011cc58,uRam2011cc68,uRam2011cc6c,
                 aiStack_28[0] - iRam2011cc58,0,0);
  }
  return;
}


