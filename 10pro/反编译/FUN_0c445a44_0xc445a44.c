// FUN_0c445a44 @ 0xc445a44  (thumb)

void FUN_0c445a44(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined1 *unaff_r11;
  
  FUN_0c445440();
  iVar1 = func_0x0c4c81c0(*unaff_r4,0x40000);
  if (iVar1 != 0) {
    func_0x0c4c91b0(*unaff_r4,0x40000);
  }
  puVar2 = (undefined4 *)FUN_0c4438b0();
  func_0x0c4c8960(*puVar2,0x10);
  func_0x0c4c8960(puVar2[3],0x10);
  func_0x0c4c91b0(puVar2[6],1);
  func_0x0c4c7fb8(puVar2[3],1,0);
  func_0x0c4c7fb8(*puVar2,1,0);
  func_0x0c4c8960(*puVar2,0x10);
  func_0x0c4c8090(puVar2[3]);
  func_0x0c4c8090(*puVar2);
  *unaff_r11 = 0;
  uRam2010feb4 = 0;
  return;
}


