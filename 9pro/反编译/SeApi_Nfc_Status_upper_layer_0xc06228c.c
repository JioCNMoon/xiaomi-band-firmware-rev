// SeApi_Nfc_Status_upper_layer @ 0xc06228c  (thumb)

undefined4 SeApi_Nfc_Status_upper_layer(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200b5ac4;
  if (iRam200b5ac4 != 0) goto LAB_0c0622a4;
  uVar3 = 0x375;
  while( true ) {
    func_0x0c064b8a(0x2c5e23a8,uVar3,0);
LAB_0c0622a4:
    (**(code **)(iVar1 + 0x18))(iVar1,0);
    if (iRam200b5ae8 == 0) break;
    uVar3 = 0x380;
  }
  iVar2 = func_0x0c0426ac(0,0x200b5ad0,&UNK_0c0e200d,0x200b5aa8,0,0);
  if (iVar2 != 0) {
    func_0x0c06b0e8(3,0x2c5e24ba,0x2c5e2ec1,iVar2);
  }
  (**(code **)(iVar1 + 0x1c))(iVar1);
  return 0;
}


