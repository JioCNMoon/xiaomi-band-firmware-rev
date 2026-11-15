/* dfx_uploader_data_subscribe @ 0xc4312f8 */

void dfx_uploader_data_subscribe(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  undefined4 *unaff_r9;
  
  *(undefined1 *)(in_r3 + 3) = unaff_r8;
  uVar2 = func_0x0c99b558();
  puVar1 = puRam0c431320;
  *puRam0c431320 = uVar2;
  func_0x0c99c768(uVar2,1);
  uVar2 = func_0x0c99c748(*puVar1,uRam0c431324,1,0);
  puVar1[1] = uVar2;
  func_0x0c4c89d4(unaff_r7 + 8,0,0x40);
  uVar3 = func_0x0c125c8c(*puRam0c431328);
  func_0x0c12a910(unaff_r7 + 8,0x40,uVar3,*(undefined2 *)*unaff_r9);
  Lslashsmall(uVar2,unaff_r7 + 8);
  func_0x0c99b574(*puVar1,uRam0c43132c);
  func_0x0c4c8444(*puVar1,uRam0c431330,0xc,puVar1);
  func_0x0c99bd1c(*puVar1);
  if (unaff_r5 != 0) {
    uVar2 = func_0x0c431008();
    func_0x0c99c484(*puVar1,uVar2,0x559b);
    return;
  }
  func_0x0c99c484(*puVar1,*puRam0c431334,0x559b);
  return;
}

